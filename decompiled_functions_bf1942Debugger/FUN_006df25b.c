/*
 * Program: BF1942_r.exe
 * Function: FUN_006df25b
 * Entry: 006df25b
 * Naming: address-based
 */


undefined2 FUN_006df25b(uint param_1,uint param_2)

{
  int in_ECX;
  
  return *(undefined2 *)
          (*(int *)(in_ECX + 0x2c) +
          (((*(uint *)(in_ECX + 0x28) & param_2) << ((byte)*(undefined4 *)(in_ECX + 0x24) & 0x1f)) +
          (*(uint *)(in_ECX + 0x28) & param_1)) * 2);
}


