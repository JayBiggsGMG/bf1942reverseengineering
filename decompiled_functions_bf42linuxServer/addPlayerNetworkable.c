// Original: addPlayerNetworkable
// Cleaned: addPlayerNetworkable
// Address: 0x08433380


/* dice::ref2::io::NetworkManager::addPlayerNetworkable(dice::bf::BFPlayer*) */

undefined2 __thiscall
dice::ref2::io::NetworkManager::addPlayerNetworkable(NetworkManager *this,BFPlayer *param_1)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*(int *)param_1 + 8))(param_1,IID_INetworkable);
  uVar3 = 0;
  if (iVar4 != 0) {
    iVar1 = *(int *)this;
    sVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    uVar3 = (**(code **)(iVar1 + 0x20))(this,iVar4,sVar2 * 2 + 1);
  }
  return uVar3;
}

