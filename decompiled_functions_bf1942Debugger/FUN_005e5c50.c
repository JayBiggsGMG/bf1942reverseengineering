/*
 * Program: BF1942_r.exe
 * Function: FUN_005e5c50
 * Entry: 005e5c50
 * Naming: address-based
 */


undefined4 FUN_005e5c50(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    local_8 = in_ECX;
    param_1 = (int *)(**(code **)(*param_1 + 0xc))();
    FUN_005e5a30(&local_8,&param_1);
    if ((local_8 == *(int *)(in_ECX + 0xc)) || (*(int **)(local_8 + 0x10) != piVar1)) {
      uVar2 = 0;
    }
    else {
      FUN_005e55ce(&param_1,local_8);
      uVar2 = *(undefined4 *)(local_8 + 0x10);
    }
  }
  return uVar2;
}


