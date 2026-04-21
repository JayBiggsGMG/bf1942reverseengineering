// Original: __copy<dice::ref2::io::NetworkManager::OBJECTINFO*,dice::ref2::io::NetworkManager::OBJECTINFO*>
// Cleaned: NetworkManager::OBJECTINFO
// Address: 0x084391B0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::NetworkManager::OBJECTINFO*
   std::__copy<dice::ref2::io::NetworkManager::OBJECTINFO*,
   dice::ref2::io::NetworkManager::OBJECTINFO*>(dice::ref2::io::NetworkManager::OBJECTINFO*,
   dice::ref2::io::NetworkManager::OBJECTINFO*, dice::ref2::io::NetworkManager::OBJECTINFO*,
   std::random_access_iterator_tag) */

OBJECTINFO *
std::__copy<dice::ref2::io::NetworkManager::OBJECTINFO*,dice::ref2::io::NetworkManager::OBJECTINFO*>
          (undefined4 *param_1,int param_2,OBJECTINFO *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (iVar2 = param_2 - (int)param_1 >> 3; 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)param_3 = uVar1;
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  }
  return param_3;
}

