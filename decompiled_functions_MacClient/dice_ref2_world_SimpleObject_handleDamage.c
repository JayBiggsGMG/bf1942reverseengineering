/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::handleDamage
 * Entry: 00194b08
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::handleDamage(float) */

void __thiscall dice::ref2::world::SimpleObject::handleDamage(SimpleObject *this,float param_1)

{
  int *piVar1;
  int *piVar2;
  double dVar3;
  
  dVar3 = (double)param_1;
  if (this == (SimpleObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
  }
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar1 != (int *)0x0) goto LAB_00194bd0;
    piVar2 = (int *)piVar2[0x14];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  piVar1 = (int *)0x0;
LAB_00194bd0:
  if (piVar1 != (int *)0x0) {
    if (dVar3 <= 0.0) {
      (**(code **)(*piVar1 + 0x24))(-dVar3);
    }
    else {
      (**(code **)(*piVar1 + 0x20))(dVar3);
    }
  }
  return;
}


