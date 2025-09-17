#include "sqlmgr.h"
#include "qcoreapplication.h"
#include <QCoreApplication>
#include <QSqlQuery>
#include <QSqlError>
#include <QSqlRecord>
#include <QDateTime>
SqlMgr* SqlMgr::instance = nullptr;
SqlMgr::SqlMgr()
{

}

SqlMgr::~SqlMgr()
{

}

void SqlMgr::init()
{
    m_db = QSqlDatabase::addDatabase("QSQLITE");
    qDebug()<<QSqlDatabase::drivers();
    QString strPath = QCoreApplication::applicationDirPath()+"/db/book.db";
    m_db.setDatabaseName(strPath);

    qDebug()<<m_db.open();
}

bool SqlMgr::login(QString strUser, QString strPass, QString &userid)
{
    QSqlQuery q(m_db);
    QString strSql = QString("select * from user where username ='%1' and password ='%2'").arg(strUser).arg(strPass);
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
    else
    {
        ret = q.next();
        if(ret)
        {
            userid = q.value(0).toString();
        }
    }

    return ret;
}

QVector<QStringList> SqlMgr::getUsers(QString strCondition)
{

    QSqlQuery q(m_db);

    QString strSql = QString("select * from user %1").arg(strCondition);
    QVector<QStringList> vec;
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
    else
    {

        int iCols = q.record().count();
        QStringList l;
        while(q.next())
        {
            l.clear();
            for(int i = 0 ; i < iCols; i++)
            {
                l<<q.value(i).toString();

            }
            vec.push_back(l);
        }
    }
    return vec;
}

void SqlMgr::AddUser(QVector<QStringList> v)
{
    m_db.transaction();
    QSqlQuery q(m_db);
    for(auto it:v)
    {
        QString strSql = QString("insert into user VALUES('%1','%2','%3','%4','%5','%6');")
                .arg(it[0])
                .arg(it[1])
                .arg(it[2])
                .arg(it[3])
                .arg(it[4])
                .arg(it[5]);
        qDebug() << "当前执行的 SQL：" << strSql;  //
        bool ret = q.exec(strSql);
        if(!ret)
        {
            qDebug()<<q.lastError().text();
        }
    }
    m_db.commit();
}

void SqlMgr::delUser(QString strId)
{
    QSqlQuery q(m_db);
    QString strSql = QString("delete from user where userid ='%1'").arg(strId);
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }

}

QVector<QStringList> SqlMgr::getBooks(QString strCondition)
{
    QSqlQuery q(m_db);

    QString strSql = QString("select * from book %1").arg(strCondition);
    QVector<QStringList> vec;
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
    else
    {
        int iCols = q.record().count();
        QStringList l;
        while(q.next())
        {
            l.clear();
            for(int i = 0 ; i < iCols; i++)
            {
                l<<q.value(i).toString();

            }
            vec.push_back(l);
        }
    }
    return vec;
}

void SqlMgr::AddBooks(QVector<QStringList> vec)
{
    qDebug() << "进入AddBooks函数";
    if(0 == vec.size())
    {
        return;
    }
    auto ldata = vec[0];
    QSqlQuery q(m_db);
    QString strsql = QString("insert into book "
                          "(ISBN, name, author, publishinghouse, type1, type2, type3, count, price) "
                          "values ('%1', '%2', '%3', '%4', '%5', '%6', '%7', %8, %9)")
                      .arg(ldata[0])   // ISBN
                      .arg(ldata[1])   // name
                      .arg(ldata[2])   // author
                      .arg(ldata[3])   // publishinghouse
                      .arg(ldata[4])   // type1
                      .arg(ldata[5])   // type2
                      .arg(ldata[6])   // type3
                      .arg(ldata[7]) // count
                      .arg(ldata[8]);   // price

    bool ret = q.exec(strsql);
    qDebug() << "执行的SQL：" << strsql;
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
}

void SqlMgr::UpdateBooks(QStringList ldata)
{
    QSqlQuery q(m_db);
    QString strSql = QString("update book "
                             "set ISBN = '%1', "
                             "name = '%2', "
                             "author = '%3', "
                             "publishinghouse = '%4', "
                             "type1 = '%5', "
                             "type2 = '%6', "
                             "type3 = '%7', "
                             "count = %8, "
                             "price = '%9' "
                             "where ISBN = '%10'")
                         .arg(ldata[1])   // 新ISBN
                         .arg(ldata[2])   // 新name
                         .arg(ldata[3])   // 新author
                         .arg(ldata[4])   // 新publishinghouse
                         .arg(ldata[5])   // type1
                         .arg(ldata[6])   // type2
                         .arg(ldata[7])   // type3
                         .arg(ldata[8].toInt()) // count（转数字）
                         .arg(ldata[9])   // price
                         .arg(ldata[0]);  // 原始ISBN（where条件）

    bool ret = q.exec(strSql);
    //qDebug() << "执行的SQL：" << strSql;
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
}

QString SqlMgr::delBook(QString strISBN)
{
    QString strRet;
    QSqlQuery q(m_db);
    QString strSql = QString("delete from book where ISBN ='%1'").arg(strISBN);
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
        strRet = "删除失败，请检查";
    }
    return strRet;
}

QString SqlMgr::returnbook(QString strUserId, QString strBookId)
{
    //实现图书归还
    QSqlQuery q(m_db);
    QString strSql = QString("update book set cnt = cnt+1 where ISBN=%1;").arg(strBookId);
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
    strSql = QString("delete from record where ISBN =%1 and userid =%2").arg(strBookId).arg(strUserId);
    ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
    return QString("");

}

QString SqlMgr::borrowbook(QString strUserId, QString strBookId)
{
    //实现图书借阅
     QSqlQuery q(m_db);
     QString strSql = QString("update book set count = count-1 where ISBN='%1';").arg(strBookId);
     bool ret = q.exec(strSql);
     if(!ret)
     {
         qDebug()<<q.lastError().text();
     }
     strSql = QString("insert into record VALUES(null,'%1','%2',%3,%4)")
                                .arg(strUserId)
                                .arg(strBookId)
                                .arg(QDateTime::currentSecsSinceEpoch())
                                .arg(QDateTime::currentSecsSinceEpoch()+3600*24*10);
     ret = q.exec(strSql);
     if(!ret)
     {
         qDebug()<<q.lastError().text();
     }
     return QString("");
}

QVector<QStringList> SqlMgr::getRecord(QString strCondition)
{
    QSqlQuery q(m_db);

    QString strSql = QString("select * from record join user using(userid) join book using(ISBN) %1").arg(strCondition);
    QVector<QStringList> vec;
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
    else
    {

        int iCols = q.record().count();
        QStringList l;
        while(q.next())
        {
            l.clear();
            for(int i = 0 ; i < iCols; i++)
            {
                l<<q.value(i).toString();

            }
            vec.push_back(l);
        }
    }
    return vec;
}

void SqlMgr::clearRecord()
{
    QSqlQuery q(m_db);
    QString strSql = QString("delete from book");
    bool ret = q.exec(strSql);
    if(!ret)
    {
        qDebug()<<q.lastError().text();
    }
}


