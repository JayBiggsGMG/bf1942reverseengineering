/*
 * Program: BF1942_r.exe
 * Function: FUN_009047fa
 * Entry: 009047fa
 * Naming: address-based
 */


undefined1 FUN_009047fa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_0090afe1(param_1,param_2,param_3);
    FUN_0090aedd();
  }
  return 0;
}


