/*
 * Program: BF1942_r.exe
 * Function: FUN_00753923
 * Entry: 00753923
 * Naming: address-based
 */


int FUN_00753923(int param_1,int param_2)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x124) +
         ((param_2 << ((byte)*(undefined4 *)(in_ECX + 0xa8) & 0x1f)) + param_1) * 0x28;
}


