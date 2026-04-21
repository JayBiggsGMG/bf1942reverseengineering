/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::getLastFiredWeapon
 * Entry: 006580ec
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::getLastFiredWeapon() */

int * __thiscall dice::bf::ai::AIObjectArmament::getLastFiredWeapon(AIObjectArmament *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = -1.0;
  piVar2 = (int *)0x0;
  for (piVar3 = *(int **)(this + 8);
      piVar3 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar3 = piVar3 + 1) {
    piVar1 = (int *)*piVar3;
    if ((piVar1 != (int *)0x0) &&
       (dVar4 = (double)(**(code **)(*piVar1 + 0x6c))(piVar1), dVar5 < dVar4)) {
      dVar5 = (double)(**(code **)(*piVar1 + 0x6c))(piVar1);
      piVar2 = piVar1;
    }
  }
  return piVar2;
}


