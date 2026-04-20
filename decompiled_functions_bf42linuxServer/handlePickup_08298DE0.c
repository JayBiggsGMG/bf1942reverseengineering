// Original: handlePickup
// Cleaned: handlePickup
// Address: 0x08298DE0


/* dice::ref2::world::Flag::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Flag::handlePickup(Flag *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar1 = bf::getBFPlayer(param_1);
  if (*(char *)(iVar1 + 0x79) != '\0') {
    Item::handlePickup((Item *)this,param_1,param_2);
    *(undefined1 *)(*(int *)(this + 0x120) + 0x108) = 0;
    iVar2 = bf::getBFPlayer(param_1);
    *(undefined1 *)(iVar2 + 0x13c) = 1;
    iVar2 = *bf::game;
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar5 = 0;
    uVar4 = 1;
    uVar3 = bf::getBFPlayer(param_1);
    (**(code **)(iVar2 + 0x68))(bf::game,uVar3,uVar4,uVar5,uVar6,uVar7,param_2,iVar1);
  }
  return;
}

