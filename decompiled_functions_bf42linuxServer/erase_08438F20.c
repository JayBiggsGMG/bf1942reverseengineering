// Original: erase
// Cleaned: erase
// Address: 0x08438F20


/* std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >) */

int * std::
      vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
      ::erase(int *param_1,int param_2,int param_3,int param_4)

{
  OBJECTINFO *pOVar1;
  
  pOVar1 = __copy<dice::ref2::io::NetworkManager::OBJECTINFO*,dice::ref2::io::NetworkManager::OBJECTINFO*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; pOVar1 != *(OBJECTINFO **)(param_2 + 4); pOVar1 = pOVar1 + 8) {
  }
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - (param_4 - param_3 & 0xfffffff8U);
  *param_1 = param_3;
  return param_1;
}

