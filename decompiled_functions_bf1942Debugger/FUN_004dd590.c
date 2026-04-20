/*
 * Program: BF1942_r.exe
 * Function: FUN_004dd590
 * Entry: 004dd590
 * Naming: address-based
 */


void FUN_004dd590(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  (**(code **)(*DAT_00c285d4 + 0x60))();
  iVar4 = (**(code **)(*DAT_00c285d4 + 0x28))();
  iVar5 = (**(code **)(*DAT_00c285d4 + 0x2c))();
  piVar1 = *(int **)(iVar4 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (*(int *)(iVar3 + 0x68) != 0) {
      (**(code **)(*DAT_00c54380 + 0x14))(iVar3);
    }
    thunk_FUN_0042936f();
    piVar1 = *(int **)(iVar4 + 4);
  }
  piVar1 = *(int **)(iVar5 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar4 = piVar2[4];
    if (*(int *)(iVar4 + 0x68) != 0) {
      (**(code **)(*DAT_00c54380 + 0x14))(iVar4);
    }
    thunk_FUN_0042936f();
    piVar1 = *(int **)(iVar5 + 4);
  }
  return;
}


