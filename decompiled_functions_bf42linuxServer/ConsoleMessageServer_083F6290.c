// Original: ~ConsoleMessageServer
// Cleaned: ConsoleMessageServer
// Address: 0x083F6290


/* dice::ref2::io::ConsoleMessageServer::~ConsoleMessageServer() */

void __thiscall
dice::ref2::io::ConsoleMessageServer::~ConsoleMessageServer(ConsoleMessageServer *this)

{
  *(undefined ***)this = &PTR__ConsoleMessageServer_086f6ec8;
  ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}

