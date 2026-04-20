/*
 * Program: BF1942_r.exe
 * Function: FUN_00755bff
 * Entry: 00755bff
 * Naming: address-based
 */


int FUN_00755bff(int param_1,int param_2)

{
  int in_ECX;
  
  return ((param_2 << ((byte)*(undefined4 *)(in_ECX + 0xa0) & 0x1f)) + param_1) * 0x50 +
         *(int *)(in_ECX + 0x120);
}


