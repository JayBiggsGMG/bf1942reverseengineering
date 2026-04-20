/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setVehicleHp
 * Entry: 00549cd4
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setVehicleHp(float) */

void __thiscall dice::bf::BFPlayer::setVehicleHp(BFPlayer *this,float param_1)

{
  int *piVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x3c))(dVar2);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,&DAT_0000c4a4,&DAT_0000c4a4),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x18))(dVar2);
  }
  return;
}


