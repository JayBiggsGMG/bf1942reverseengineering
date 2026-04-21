// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>>
// Cleaned: NetworkManager::OBJECTINFO
// Address: 0x08437C10


/* __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    puVar1 = (undefined4 *)*param_1;
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      *puVar1 = *param_2;
      puVar1[1] = uVar2;
      iVar3 = *param_1;
    }
    *param_1 = iVar3 + 8;
  }
  return param_1;
}

