/*
DROP SCHEMA IF EXISTS hello_schema CASCADE;

CREATE SCHEMA IF NOT EXISTS hello_schema;
*/

DROP SCHEMA IF EXISTS EDOGS CASCADE;

CREATE SCHEMA IF NOT EXISTS EDOGS;

CREATE TABLE IF NOT EXISTS EDOGS.users (
    login TEXT PRIMARY KEY,
    password VARCHAR(32)
);

CREATE TABLE IF NOT EXISTS EDOGS.docs (
    id INTEGER PRIMARY KEY,
    login TEXT,
    title TEXT,
    data TEXT,
    FOREIGN KEY (login) REFERENCES EDOGS.users(login)
);
/*
INSERT INTO EDOGS.docs(id, login, title, data)
VALUES(EDOGS.docs.count + 1, $1, $2, $3)
ON CONFLICT DO NOTHING

UPDATE EDOGS.docs SET data=$1 WHERE login=$2 AND title=$3
*/


/*SELECT data FROM EDOGS.docs
WHERE login = $1*/

/*SELECT password FROM EDOGS.users WHERE login = $1*/

/*INSERT INTO EDOGS.users (login, password)
VALUES ($1, $2) ON CONFLICT DO NOTHING*/

/*
CREATE TABLE IF NOT EXISTS hello_schema.users (
    name TEXT PRIMARY KEY,
    count INTEGER DEFAULT(1)
);*/

/*CREATE TABLE IF NOT EXISTS hello_schema.items (    
    title_ VARCHAR(64) PRIMARY KEY,
    description_ VARCHAR(64)
);

CREATE TABLE IF NOT EXISTS hello_schema.users (
    name_ VARCHAR(32) PRIMARY KEY,
    password_ VARCHAR(64)
);*/


/*
CREATE TABLE IF NOT EXISTS hello_schema.users (
    name_ VARCHAR(32) PRIMARY KEY,
    password_ VARCHAR(64)
);


CREATE TABLE IF NOT EXISTS hello_schema.items (    
    name_ VARCHAR(32),
    title_ VARCHAR(64) PRIMARY KEY,
    description_ VARCHAR(64),

    FOREIGN KEY (name_) REFERENCES hello_schema.users(name_)
);
*/

/*UPDATE product_category
SET name = 'Dog Food' WHERE id = 1;*/

/*UPDATE hello_schema.items
SET description_ = $3 WHERE title_ = $2 and name_ = $1*/