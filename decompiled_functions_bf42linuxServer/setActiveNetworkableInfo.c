// Original: setActiveNetworkableInfo
// Cleaned: setActiveNetworkableInfo
// Address: 0x08237A80


/* dice::ref2::world::NetworkableInfoManager::setActiveNetworkableInfo(dice::ref2::io::INetworkableInfo
   const*) */

void __thiscall
dice::ref2::world::NetworkableInfoManager::setActiveNetworkableInfo
          (NetworkableInfoManager *this,INetworkableInfo *param_1)

{
  *(INetworkableInfo **)(this + 0x24) = param_1;
  return;
}

