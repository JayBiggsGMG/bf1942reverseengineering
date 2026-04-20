/*
 * Program: BF1942_r.exe
 * Function: FUN_008f23fb
 * Entry: 008f23fb
 * Naming: address-based
 */


void FUN_008f23fb(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008feb7a(param_1);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x54))(param_1,&DAT_00af4230);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}


