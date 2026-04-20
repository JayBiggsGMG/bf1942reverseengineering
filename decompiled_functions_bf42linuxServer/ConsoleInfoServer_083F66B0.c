// Original: ConsoleInfoServer
// Cleaned: ConsoleInfoServer
// Address: 0x083F66B0


/* dice::ref2::io::ConsoleInfoServer::ConsoleInfoServer(dice::ref2::io::Console*, std::string
   const&) */

void __thiscall
dice::ref2::io::ConsoleInfoServer::ConsoleInfoServer
          (ConsoleInfoServer *this,Console *param_1,string *param_2)

{
  undefined4 uVar1;
  
  ServerService::ServerService((ServerService *)this,param_2);
  *(undefined ***)this = &PTR__ConsoleInfoServer_086f6e48;
  this[0xc] = (ConsoleInfoServer)0x0;
  *(Console **)(this + 0x10) = param_1;
  uVar1 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x14) + 4) = *(int *)(this + 0x14);
  return;
}

