/*
 * Program: BF1942_r.exe
 * Function: FUN_00920796
 * Entry: 00920796
 * Naming: address-based
 */


undefined4 FUN_00920796(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x44) + param_1 * 4);
}


