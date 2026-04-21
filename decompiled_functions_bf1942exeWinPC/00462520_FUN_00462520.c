// Function: FUN_00462520
// Address: 00462520


void __thiscall
FUN_00462520(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[2];
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  param_1[3] = 0;
  uVar1 = param_3[2];
  uVar2 = *param_3;
  param_1[5] = param_3[1];
  param_1[4] = uVar2;
  param_1[6] = uVar1;
  param_1[7] = 0;
  uVar1 = param_4[2];
  uVar2 = *param_4;
  param_1[9] = param_4[1];
  param_1[8] = uVar2;
  param_1[10] = uVar1;
  param_1[0xb] = 0;
  uVar1 = param_5[2];
  uVar2 = param_5[1];
  param_1[0xc] = *param_5;
  param_1[0xd] = uVar2;
  param_1[0xf] = 0x3f800000;
  param_1[0xe] = uVar1;
  return;
}


