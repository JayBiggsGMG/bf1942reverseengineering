/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc663
 * Entry: 004dc663
 * Naming: address-based
 */


void FUN_004dc663(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_00c54380 + 100))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_004f4c2b(piVar2[4],0xbf800000,0);
    FUN_004daebd();
    piVar1 = *(int **)(iVar3 + 4);
  }
  return;
}


