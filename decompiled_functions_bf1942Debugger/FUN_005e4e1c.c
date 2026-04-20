/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4e1c
 * Entry: 005e4e1c
 * Naming: address-based
 */


void FUN_005e4e1c(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_00c285d4 + 0x28))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_005e4de3(piVar2[4]);
    thunk_FUN_0042936f();
    piVar1 = *(int **)(iVar3 + 4);
  }
  iVar3 = (**(code **)(*DAT_00c285d4 + 0x2c))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_005e4de3(piVar2[4]);
    thunk_FUN_0042936f();
    piVar1 = *(int **)(iVar3 + 4);
  }
  FUN_005e4a9c();
  return;
}


