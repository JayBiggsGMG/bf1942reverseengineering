// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,dice::ref2::io::NetworkManager::OBJECTINFO*>
// Cleaned: NetworkManager::OBJECTINFO
// Address: 0x08437D70


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::NetworkManager::OBJECTINFO*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   dice::ref2::io::NetworkManager::OBJECTINFO*>(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> > >,
   dice::ref2::io::NetworkManager::OBJECTINFO*, __false_type) */

OBJECTINFO *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::OBJECTINFO*,std::vector<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>>,dice::ref2::io::NetworkManager::OBJECTINFO*>
          (undefined4 *param_1,undefined4 *param_2,OBJECTINFO *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (OBJECTINFO *)0x0) {
      uVar1 = param_1[1];
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = uVar1;
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

