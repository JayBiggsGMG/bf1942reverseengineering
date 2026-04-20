/*
 * Program: BF1942_r.exe
 * Function: FUN_00755c20
 * Entry: 00755c20
 * Naming: address-based
 */


int FUN_00755c20(uint param_1,uint param_2)

{
  int in_ECX;
  
  return (((*(uint *)(in_ECX + 0x9c) & param_2) << ((byte)*(undefined4 *)(in_ECX + 0xa0) & 0x1f)) +
         (*(uint *)(in_ECX + 0x9c) & param_1)) * 0x50 + *(int *)(in_ECX + 0x120);
}


