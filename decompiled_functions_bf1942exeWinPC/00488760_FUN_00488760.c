// Function: FUN_00488760
// Address: 00488760


void FUN_00488760(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_009a9390 + 100))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_00498ce0(piVar2[4],DAT_008d8434,0);
    FUN_00742f70();
    piVar1 = *(int **)(iVar3 + 4);
  }
  return;
}


