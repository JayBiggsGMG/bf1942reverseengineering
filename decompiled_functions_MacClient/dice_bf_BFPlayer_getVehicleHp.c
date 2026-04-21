/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::getVehicleHp
 * Entry: 00549d4c
 * Naming: semantic
 */


/* dice::bf::BFPlayer::getVehicleHp() */

undefined8 __thiscall dice::bf::BFPlayer::getVehicleHp(BFPlayer *this)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x3c))();
  if ((piVar1 == (int *)0x0) ||
     (piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,&DAT_0000c4a4,&DAT_0000c4a4),
     piVar1 == (int *)0x0)) {
    uVar2 = 0xbff0000000000000;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x1c))();
  }
  return uVar2;
}


