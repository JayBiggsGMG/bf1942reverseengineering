// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,std::vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>>,unsigned_int,dice::bf::GameServer::DisconnectType>
// Cleaned: GameServer::DisconnectType
// Address: 0x08143F00


/* __gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >, unsigned int,
   dice::bf::GameServer::DisconnectType>(__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,
   std::vector<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> > >, unsigned int,
   dice::bf::GameServer::DisconnectType const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::GameServer::DisconnectType*,std::vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>>,unsigned_int,dice::bf::GameServer::DisconnectType>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *param_4;
      puVar1[1] = param_4[1];
      *puVar1 = uVar2;
      iVar3 = *param_1;
    }
    *param_1 = iVar3 + 8;
  }
  return param_1;
}

