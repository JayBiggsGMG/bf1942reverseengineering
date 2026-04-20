/*
 * Program: BF1942_r.exe
 * Function: FUN_005e4de3
 * Entry: 005e4de3
 * Naming: address-based
 */


void FUN_005e4de3(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_005e4c38(param_1);
  piVar1 = (int *)thunk_FUN_00420276();
  if (piVar1 != (int *)0x0) {
    for (iVar2 = (**(code **)(*piVar1 + 0x78))(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x54)) {
      FUN_005e4de3(iVar2);
    }
  }
  return;
}


