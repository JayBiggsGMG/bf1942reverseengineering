/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::NetworkableInfoManager::setActiveNetworkableInfo
 * Entry: 00071d9c
 * Naming: semantic
 */


/* dice::ref2::world::NetworkableInfoManager::setActiveNetworkableInfo(dice::ref2::io::INetworkableInfo
   const*) */

void __thiscall
dice::ref2::world::NetworkableInfoManager::setActiveNetworkableInfo
          (NetworkableInfoManager *this,INetworkableInfo *param_1)

{
  *(INetworkableInfo **)(this + 0x24) = param_1;
  return;
}


