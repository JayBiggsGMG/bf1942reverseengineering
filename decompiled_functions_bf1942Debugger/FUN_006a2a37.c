/*
 * Program: BF1942_r.exe
 * Function: FUN_006a2a37
 * Entry: 006a2a37
 * Naming: address-based
 */


void FUN_006a2a37(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_3;
  *(undefined2 *)(in_ECX + 0xc) = param_2;
  *(undefined2 *)(in_ECX + 0xe) = 1;
  *(undefined2 *)(in_ECX + 0x10) = param_4;
  *(int *)in_ECX = in_ECX;
  return;
}


