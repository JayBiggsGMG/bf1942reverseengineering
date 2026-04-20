// Original: ConsoleRunServer
// Cleaned: ConsoleRunServer
// Address: 0x083F63D0


/* dice::ref2::io::ConsoleRunServer::ConsoleRunServer(dice::ref2::io::Console*, std::string const&)
    */

void __thiscall
dice::ref2::io::ConsoleRunServer::ConsoleRunServer
          (ConsoleRunServer *this,Console *param_1,string *param_2)

{
  ServerService::ServerService((ServerService *)this,param_2);
  *(undefined ***)this = &PTR__ConsoleRunServer_086f6e88;
  *(Console **)(this + 0xc) = param_1;
  return;
}

