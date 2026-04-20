// Original: deallocate
// Cleaned: deallocate
// Address: 0x08171480


/* std::__simple_alloc<dice::bf::BFSpawnPointManager::SPLine, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::BFSpawnPointManager::SPLine*, unsigned int) */

void std::
     __simple_alloc<dice::bf::BFSpawnPointManager::SPLine,std::__default_alloc_template<true,0>>::
     deallocate(SPLine *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

