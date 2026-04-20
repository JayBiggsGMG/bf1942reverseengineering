/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::getOccupier
 * Entry: 00662658
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectUnit::getOccupier() */

undefined4 __thiscall dice::bf::ai::AIObjectUnit::getOccupier(AIObjectUnit *this)

{
  int *piVar1;
  int *piVar2;
  char cVar5;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
  }
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5);
    if (piVar2 != (int *)0x0) goto LAB_00662730;
    piVar1 = (int *)piVar1[0x14];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_00662730:
  cVar5 = (**(code **)(*piVar2 + 0x14))(piVar2);
  if (cVar5 == '\0') {
    uVar4 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2);
    uVar4 = *(undefined4 *)(iVar3 + 0x58);
  }
  return uVar4;
}


