/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f3f7
 * Entry: 0089f3f7
 * Naming: address-based
 */


int FUN_0089f3f7(int *param_1)

{
  int in_ECX;
  
  return (((param_1[2] >> 6) << ((byte)*(undefined4 *)(in_ECX + 0x28) & 0x1f)) + (*param_1 >> 6)) *
         0x10 + *(int *)(in_ECX + 0x1c);
}


