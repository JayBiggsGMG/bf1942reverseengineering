// Original: ConsoleMessageServer
// Cleaned: ConsoleMessageServer
// Address: 0x083F61F0


/* dice::ref2::io::ConsoleMessageServer::ConsoleMessageServer(dice::ref2::io::Console*, std::string
   const&) */

void __thiscall
dice::ref2::io::ConsoleMessageServer::ConsoleMessageServer
          (ConsoleMessageServer *this,Console *param_1,string *param_2)

{
  ServerService::ServerService((ServerService *)this,param_2);
  *(undefined ***)this = &PTR__ConsoleMessageServer_086f6ec8;
  *(Console **)(this + 0xc) = param_1;
  return;
}

