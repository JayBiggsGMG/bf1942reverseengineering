/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleRunServer::ConsoleRunServer
 * Entry: 0029d0e0
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleRunServer::ConsoleRunServer(dice::ref2::io::Console*, std::string const&)
    */

void __thiscall
dice::ref2::io::ConsoleRunServer::ConsoleRunServer
          (ConsoleRunServer *this,Console *param_1,string *param_2)

{
  ServerService::ServerService((ServerService *)this,param_2);
  *(undefined ***)this = &PTR__ConsoleRunServer_0091abec;
  *(Console **)(this + 0x14) = param_1;
  return;
}


