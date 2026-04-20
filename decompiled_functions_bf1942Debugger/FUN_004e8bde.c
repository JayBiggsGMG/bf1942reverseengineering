/*
 * Program: BF1942_r.exe
 * Function: FUN_004e8bde
 * Entry: 004e8bde
 * Naming: address-based
 */


void FUN_004e8bde(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (**(code **)(*DAT_00c54380 + 0x5c))();
  piVar4 = *(int **)(iVar3 + 4);
  piVar1 = (int *)*piVar4;
  while (piVar1 != piVar4) {
    iVar2 = piVar1[4];
    if (*(char *)(iVar2 + 0x1c) != '\0') {
      iVar2 = *(int *)(**(int **)(*(int *)(iVar2 + 0x10) + 4) + 0x18);
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar2 + 8);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))();
      }
    }
    FUN_004daebd();
    piVar4 = *(int **)(iVar3 + 4);
  }
  (**(code **)(*DAT_00c54380 + 4))();
  return;
}


