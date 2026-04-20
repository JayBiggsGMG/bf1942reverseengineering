/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::getObjectSpawnerHolding
 * Entry: 0065f3a0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::getObjectSpawnerHolding() const */

undefined8 __thiscall dice::bf::ai::AIObjectReal::getObjectSpawnerHolding(AIObjectReal *this)

{
  int *piVar2;
  int *piVar3;
  undefined8 uVar1;
  
  piVar3 = *(int **)(this + 0x3c);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
    if (piVar2 != (int *)0x0) goto LAB_0065f464;
    piVar3 = (int *)piVar3[0x14];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_0065f464:
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x90))();
  }
  return uVar1;
}


