// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,dice::ref2::io::NetworkManager::OBJECTINFO>
// Cleaned: NetworkManager::OBJECTINFO
// Address: 0x08437CE0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   dice::ref2::io::NetworkManager::OBJECTINFO>(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   dice::ref2::io::NetworkManager::OBJECTINFO const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,dice::ref2::io::NetworkManager::OBJECTINFO>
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

