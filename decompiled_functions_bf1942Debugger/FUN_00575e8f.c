/*
 * Program: BF1942_r.exe
 * Function: FUN_00575e8f
 * Entry: 00575e8f
 * Naming: address-based
 */


void FUN_00575e8f(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x2c))(param_2,0xbf800000);
  }
  piVar1 = (int *)thunk_FUN_00420276();
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      FUN_00575e8f(iVar2,param_2);
    }
  }
  return;
}


