/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::addPlayerNetworkable
 * Entry: 0027eadc
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::addPlayerNetworkable(dice::bf::BFPlayer*) */

undefined8 __thiscall
dice::ref2::io::NetworkManager::addPlayerNetworkable(NetworkManager *this,BFPlayer *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  short sVar3;
  
  lVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,0x58165ffe);
  uVar2 = 0;
  if (lVar1 != 0) {
    sVar3 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
    uVar2 = (**(code **)(*(int *)this + 0x20))(this,lVar1,sVar3 * 2 + 1);
  }
  return uVar2;
}


