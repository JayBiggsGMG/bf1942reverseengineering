/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc46e
 * Entry: 008dc46e
 * Naming: address-based
 */


int FUN_008dc46e(int *param_1)

{
  int in_ECX;
  
  return (((param_1[2] >> 6) << ((byte)*(undefined4 *)(in_ECX + 0x28) & 0x1f)) + (*param_1 >> 6)) *
         0x10 + *(int *)(in_ECX + 0x1c);
}


