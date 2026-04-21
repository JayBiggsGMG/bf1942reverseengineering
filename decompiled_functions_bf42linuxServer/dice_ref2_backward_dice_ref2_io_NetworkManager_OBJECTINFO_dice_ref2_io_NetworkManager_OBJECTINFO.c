// Original: __copy_backward<dice::ref2::io::NetworkManager::OBJECTINFO*,dice::ref2::io::NetworkManager::OBJECTINFO*>
// Cleaned: NetworkManager::OBJECTINFO
// Address: 0x084390C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::NetworkManager::OBJECTINFO*
   std::__copy_backward<dice::ref2::io::NetworkManager::OBJECTINFO*,
   dice::ref2::io::NetworkManager::OBJECTINFO*>(dice::ref2::io::NetworkManager::OBJECTINFO*,
   dice::ref2::io::NetworkManager::OBJECTINFO*, dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::random_access_iterator_tag) */

OBJECTINFO *
std::
__copy_backward<dice::ref2::io::NetworkManager::OBJECTINFO*,dice::ref2::io::NetworkManager::OBJECTINFO*>
          (int param_1,undefined4 *param_2,OBJECTINFO *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)param_2 - param_1 >> 3;
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    *(undefined4 *)(param_3 + -8) = uVar1;
    param_2 = param_2 + -2;
    param_3 = param_3 + -8;
  }
  return param_3;
}

