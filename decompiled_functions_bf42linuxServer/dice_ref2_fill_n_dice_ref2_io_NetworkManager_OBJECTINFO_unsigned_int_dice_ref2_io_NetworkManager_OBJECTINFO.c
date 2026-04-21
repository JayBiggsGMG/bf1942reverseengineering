// Original: __uninitialized_fill_n_aux<dice::ref2::io::NetworkManager::OBJECTINFO*,unsigned_int,dice::ref2::io::NetworkManager::OBJECTINFO>
// Cleaned: NetworkManager::OBJECTINFO
// Address: 0x08437D40


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::NetworkManager::OBJECTINFO*
   std::__uninitialized_fill_n_aux<dice::ref2::io::NetworkManager::OBJECTINFO*, unsigned int,
   dice::ref2::io::NetworkManager::OBJECTINFO>(dice::ref2::io::NetworkManager::OBJECTINFO*, unsigned
   int, dice::ref2::io::NetworkManager::OBJECTINFO const&, __false_type) */

OBJECTINFO *
std::
__uninitialized_fill_n_aux<dice::ref2::io::NetworkManager::OBJECTINFO*,unsigned_int,dice::ref2::io::NetworkManager::OBJECTINFO>
          (OBJECTINFO *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (OBJECTINFO *)0x0) {
      uVar1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)param_1 = uVar1;
    }
    param_1 = param_1 + 8;
  }
  return param_1;
}

