/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::handlePickup
 * Entry: 000f0f50
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::handlePickup(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __thiscall
dice::ref2::world::HandFireArms::handlePickup
          (HandFireArms *this,IPlayer *param_1,IPlayerObject *param_2)

{
  undefined8 uVar1;
  int *piVar2;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
  (**(code **)(*(int *)this + 0x178))(this,uVar1);
  if (param_2 == (IPlayerObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c49d);
  }
  (**(code **)(*piVar2 + 0x10))(piVar2,this,0xffffffffffffffff);
  return;
}


