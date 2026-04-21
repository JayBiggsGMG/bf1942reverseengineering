/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectUnit::getTeamLock
 * Entry: 00662918
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectUnit::getTeamLock() const */

void __thiscall dice::bf::ai::AIObjectUnit::getTeamLock(AIObjectUnit *this)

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
    if (piVar2 != (int *)0x0) goto LAB_006629ec;
    piVar1 = (int *)piVar1[0x14];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_006629ec:
  (**(code **)(*piVar2 + 0x74))();
  return;
}


