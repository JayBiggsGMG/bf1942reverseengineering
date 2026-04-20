/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleMessageServer::ConsoleMessageServer
 * Entry: 0029cebc
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleMessageServer::ConsoleMessageServer(dice::ref2::io::Console*, std::string
   const&) */

void __thiscall
dice::ref2::io::ConsoleMessageServer::ConsoleMessageServer
          (ConsoleMessageServer *this,Console *param_1,string *param_2)

{
  ServerService::ServerService((ServerService *)this,param_2);
  *(undefined ***)this = &PTR__ConsoleMessageServer_0091ac10;
  *(Console **)(this + 0x14) = param_1;
  return;
}


