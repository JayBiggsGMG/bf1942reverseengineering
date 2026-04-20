/*
 * Program: BF1942_r.exe
 * Function: FUN_00636de3
 * Entry: 00636de3
 * Naming: address-based
 */


void FUN_00636de3(int param_1)

{
  int in_ECX;
  
  FUN_00631eb1(param_1);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  FUN_00636240(param_1 + 0x54);
  FUN_006368dd(param_1 + 100);
  FUN_006368dd(param_1 + 0x74);
  FUN_00636327(param_1 + 0x84);
  *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(param_1 + 0x94);
  return;
}


