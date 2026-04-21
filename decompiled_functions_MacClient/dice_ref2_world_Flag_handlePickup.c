/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flag::handlePickup
 * Entry: 000eff18
 * Naming: semantic
 */


/* dice::ref2::world::Flag::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::Flag::handlePickup(Flag *this,IPlayer *param_1,IPlayerObject *param_2)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = bf::getBFPlayer(param_1);
  if (*(char *)(iVar2 + 0x89) != '\0') {
    Item::handlePickup((Item *)this,param_1,param_2);
    *(undefined1 *)(*(int *)(this + 0x128) + 0x110) = 0;
    iVar2 = bf::getBFPlayer(param_1);
    *(undefined1 *)(iVar2 + 0x14c) = 1;
    uVar1 = bf::getBFPlayer(param_1);
    (**(code **)(*bf::game + 0x68))(bf::game,uVar1,1,0,0xffffffffffffffff,0xffffffffffffffff);
  }
  return;
}


