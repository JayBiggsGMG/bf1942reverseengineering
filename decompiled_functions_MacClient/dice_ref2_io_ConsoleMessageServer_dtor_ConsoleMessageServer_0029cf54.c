/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleMessageServer::~ConsoleMessageServer
 * Entry: 0029cf54
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleMessageServer::~ConsoleMessageServer() */

void __thiscall
dice::ref2::io::ConsoleMessageServer::~ConsoleMessageServer(ConsoleMessageServer *this)

{
  *(undefined ***)this = &PTR__ConsoleMessageServer_0091ac10;
  ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}


