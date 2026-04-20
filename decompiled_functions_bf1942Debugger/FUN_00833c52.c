/*
 * Program: BF1942_r.exe
 * Function: FUN_00833c52
 * Entry: 00833c52
 * Naming: address-based
 */


void FUN_00833c52(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *in_ECX = param_1;
  *(undefined1 *)((int)in_ECX + 6) = 1;
  in_ECX[0x12] = 0xbf800000;
  in_ECX[2] = *param_2;
  in_ECX[3] = param_2[1];
  in_ECX[4] = param_2[2];
  return;
}


