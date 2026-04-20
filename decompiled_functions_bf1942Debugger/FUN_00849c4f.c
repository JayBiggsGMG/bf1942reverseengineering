/*
 * Program: BF1942_r.exe
 * Function: FUN_00849c4f
 * Entry: 00849c4f
 * Naming: address-based
 */


int FUN_00849c4f(int param_1,int param_2)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x20) + param_2 * 0xc + param_1 * 0x24;
}


