/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f0eb
 * Entry: 0069f0eb
 * Naming: address-based
 */


void FUN_0069f0eb(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + param_1;
  thunk_FUN_00494ed3(param_1 << 2);
  return;
}


