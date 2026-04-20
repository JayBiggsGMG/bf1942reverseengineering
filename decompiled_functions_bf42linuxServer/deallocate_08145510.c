// Original: deallocate
// Cleaned: deallocate
// Address: 0x08145510


/* std::__simple_alloc<dice::bf::GameServer::DisconnectType, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::GameServer::DisconnectType*, unsigned int) */

void std::__simple_alloc<dice::bf::GameServer::DisconnectType,std::__default_alloc_template<true,0>>
     ::deallocate(DisconnectType *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}

