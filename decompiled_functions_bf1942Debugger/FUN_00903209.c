/*
 * Program: BF1942_r.exe
 * Function: FUN_00903209
 * Entry: 00903209
 * Naming: address-based
 */


int FUN_00903209(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  char local_18 [20];
  
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x68))(param_1);
    FUN_00900755();
    uVar1 = FUN_00900563();
    if (param_2 < uVar1) {
      return (int)local_18[param_2];
    }
  }
  return 0;
}


