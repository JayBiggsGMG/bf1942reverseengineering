/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042aa42
 * Entry: 004014bf
 * Naming: address-based
 */


void thunk_FUN_0042aa42(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = param_1[2];
  uVar2 = *param_1;
  in_ECX[1] = param_1[1];
  *in_ECX = uVar2;
  in_ECX[2] = uVar1;
  in_ECX[3] = 0;
  uVar1 = param_2[2];
  uVar2 = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[4] = uVar2;
  in_ECX[6] = uVar1;
  in_ECX[7] = 0;
  uVar1 = param_3[2];
  uVar2 = *param_3;
  in_ECX[9] = param_3[1];
  in_ECX[8] = uVar2;
  in_ECX[10] = uVar1;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x3f800000;
  return;
}


