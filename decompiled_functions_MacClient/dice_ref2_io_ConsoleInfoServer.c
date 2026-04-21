/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ConsoleInfoServer::ConsoleInfoServer
 * Entry: 0029d36c
 * Naming: semantic
 */


/* dice::ref2::io::ConsoleInfoServer::ConsoleInfoServer(dice::ref2::io::Console*, std::string
   const&) */

void __thiscall
dice::ref2::io::ConsoleInfoServer::ConsoleInfoServer
          (ConsoleInfoServer *this,Console *param_1,string *param_2)

{
  ServerService::ServerService((ServerService *)this,param_2);
  *(undefined ***)this = &PTR__ConsoleInfoServer_0091abc8;
  this[0x14] = (ConsoleInfoServer)0x0;
  *(Console **)(this + 0x18) = param_1;
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x1c));
  return;
}


