/*
 * Program: BF1942_r.exe
 * Function: FUN_00727b25
 * Entry: 00727b25
 * Naming: address-based
 */


void FUN_00727b25(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  *in_ECX = *param_1;
  in_ECX[1] = uVar2;
  in_ECX[2] = uVar1;
  uVar1 = param_1[5];
  uVar2 = param_1[1];
  in_ECX[3] = *param_1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar1;
  uVar1 = param_1[2];
  uVar2 = param_1[4];
  in_ECX[6] = *param_1;
  in_ECX[7] = uVar2;
  in_ECX[8] = uVar1;
  uVar1 = param_1[5];
  uVar2 = param_1[4];
  in_ECX[9] = *param_1;
  in_ECX[10] = uVar2;
  in_ECX[0xb] = uVar1;
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  in_ECX[0xc] = param_1[3];
  in_ECX[0xd] = uVar2;
  in_ECX[0xe] = uVar1;
  uVar1 = param_1[5];
  uVar2 = param_1[1];
  in_ECX[0xf] = param_1[3];
  in_ECX[0x10] = uVar2;
  in_ECX[0x11] = uVar1;
  uVar1 = param_1[2];
  uVar2 = param_1[4];
  in_ECX[0x12] = param_1[3];
  in_ECX[0x13] = uVar2;
  in_ECX[0x14] = uVar1;
  uVar1 = param_1[5];
  uVar2 = param_1[3];
  in_ECX[0x16] = param_1[4];
  in_ECX[0x15] = uVar2;
  in_ECX[0x17] = uVar1;
  return;
}


