// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,std::vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>>,dice::bf::GameServer::DisconnectType>
// Cleaned: GameServer::DisconnectType
// Address: 0x08143E30


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >,
   dice::bf::GameServer::DisconnectType>(__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >,
   __gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >, dice::bf::GameServer::DisconnectType
   const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,std::vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>>,dice::bf::GameServer::DisconnectType>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = *param_3;
    param_1[1] = param_3[1];
    *param_1 = uVar1;
  }
  return;
}

