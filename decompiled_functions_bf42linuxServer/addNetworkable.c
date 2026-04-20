// Original: addNetworkable
// Cleaned: addNetworkable
// Address: 0x08433360


/* dice::ref2::io::NetworkManager::addNetworkable(dice::ref2::io::INetworkable*) */

undefined2 __thiscall
dice::ref2::io::NetworkManager::addNetworkable(NetworkManager *this,INetworkable *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x20))(this,param_1,0);
  return uVar1;
}

