/*
 * Program: BF1942_r.exe
 * Function: FUN_00832efd
 * Entry: 00832efd
 * Naming: address-based
 */


void FUN_00832efd(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x60);
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    iVar1 = *DAT_00d35248;
    uVar3 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    piVar4 = (int *)(**(code **)(iVar1 + 0xec))(uVar3);
    uVar5 = (**(code **)(*piVar2 + 0x3c))();
    uVar5 = (**(code **)(*piVar4 + 0x1c))(uVar5);
    FUN_00832dfe(uVar5,uVar3);
  }
  FUN_00832a9b();
  return;
}


