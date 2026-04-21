// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,std::vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>>,dice::bf::GameServer::DisconnectType*>
// Cleaned: GameServer::DisconnectType
// Address: 0x08143EC0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::GameServer::DisconnectType*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >,
   dice::bf::GameServer::DisconnectType*>(__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >,
   __gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >, dice::bf::GameServer::DisconnectType*,
   __false_type) */

DisconnectType *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,std::vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>>,dice::bf::GameServer::DisconnectType*>
          (undefined4 *param_1,undefined4 *param_2,DisconnectType *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (DisconnectType *)0x0) {
      uVar1 = param_1[1];
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = uVar1;
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

