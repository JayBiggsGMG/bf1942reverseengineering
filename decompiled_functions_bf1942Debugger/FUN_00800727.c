/*
 * Program: BF1942_r.exe
 * Function: FUN_00800727
 * Entry: 00800727
 * Naming: address-based
 */


undefined4 FUN_00800727(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if ((-1 < (int)param_1) && (uVar1 = FUN_007ff672(), param_1 < uVar1)) {
    return *(undefined4 *)(*(int *)(in_ECX + 8) + param_1 * 4);
  }
  return 0;
}


