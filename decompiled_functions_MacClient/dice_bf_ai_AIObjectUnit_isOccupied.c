/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::isOccupied
 * Entry: 00662558
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectUnit::isOccupied() */

void __thiscall dice::bf::ai::AIObjectUnit::isOccupied(AIObjectUnit *this)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
  }
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c4c5);
    if (piVar2 != (int *)0x0) goto LAB_0066262c;
    piVar1 = (int *)piVar1[0x14];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_0066262c:
  (**(code **)(*piVar2 + 0x14))();
  return;
}


