/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8b0e
 * Entry: 005e8b0e
 * Naming: address-based
 */


void FUN_005e8b0e(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  while (*param_1 != 0) {
    puVar1 = (undefined4 *)FUN_005e8acc(param_1,param_2);
    param_1 = (int *)*puVar1;
  }
  uVar2 = FUN_005e88e2();
  FUN_005e7d93(param_1,param_2);
  FUN_005e891d(uVar2);
  return;
}


