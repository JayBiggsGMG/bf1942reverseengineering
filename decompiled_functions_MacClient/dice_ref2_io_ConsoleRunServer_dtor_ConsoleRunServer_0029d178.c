/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleRunServer::~ConsoleRunServer
 * Entry: 0029d178
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleRunServer::~ConsoleRunServer() */

void __thiscall dice::ref2::io::ConsoleRunServer::~ConsoleRunServer(ConsoleRunServer *this)

{
  *(undefined ***)this = &PTR__ConsoleRunServer_0091abec;
  ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}


