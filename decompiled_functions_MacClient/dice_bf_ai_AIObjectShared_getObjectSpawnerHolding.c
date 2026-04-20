/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::getObjectSpawnerHolding
 * Entry: 00661930
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::getObjectSpawnerHolding() const */

undefined8 __thiscall dice::bf::ai::AIObjectShared::getObjectSpawnerHolding(AIObjectShared *this)

{
  int *piVar2;
  int *piVar3;
  undefined8 uVar1;
  
  piVar3 = *(int **)(this + 0x34);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
    if (piVar2 != (int *)0x0) goto LAB_006619f4;
    piVar3 = (int *)piVar3[0x14];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_006619f4:
  if (piVar2 != (int *)0x0) {
    piVar2 = piVar2 + -0x43;
  }
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x19c))();
  }
  return uVar1;
}


