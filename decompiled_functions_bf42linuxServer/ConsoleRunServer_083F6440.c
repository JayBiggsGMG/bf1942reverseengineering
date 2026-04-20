// Original: ~ConsoleRunServer
// Cleaned: ConsoleRunServer
// Address: 0x083F6440


/* dice::ref2::io::ConsoleRunServer::~ConsoleRunServer() */

void __thiscall dice::ref2::io::ConsoleRunServer::~ConsoleRunServer(ConsoleRunServer *this)

{
  *(undefined ***)this = &PTR__ConsoleRunServer_086f6e88;
  ServerService::~ServerService((ServerService *)this);
  operator_delete(this);
  return;
}

