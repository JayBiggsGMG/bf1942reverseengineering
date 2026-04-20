/*
 * Program: BF1942_r.exe
 * Function: FUN_008abee5
 * Entry: 008abee5
 * Naming: address-based
 */


void FUN_008abee5(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = param_2;
  in_ECX[2] = param_3;
  *(undefined1 *)(in_ECX + 1) = 1;
  *in_ECX = &PTR_LAB_00bb02c8;
  in_ECX[7] = param_1;
  *(undefined4 *)(param_4 + 0x1ec) = param_1;
  return;
}


