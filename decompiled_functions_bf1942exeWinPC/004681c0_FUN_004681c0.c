// Function: FUN_004681c0
// Address: 004681c0


void __thiscall FUN_004681c0(undefined4 *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  
  *param_1 = param_3;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 7;
  param_1[3] = 8;
  *(undefined1 *)(param_1 + 6) = 0;
  puVar6 = param_1 + 0xc;
  iVar7 = 4;
  do {
    puVar6[-2] = 0x3f800000;
    puVar6[-1] = 0x3f800000;
    *puVar6 = 0x3f800000;
    puVar6[1] = 0x3f800000;
    puVar6 = puVar6 + 7;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar4 = param_2[3];
  fVar5 = param_2[4];
  param_1[7] = fVar1;
  param_1[8] = fVar3;
  param_1[9] = fVar5;
  param_1[0x10] = fVar5;
  param_1[0xe] = fVar1 + fVar2;
  param_1[0xf] = fVar3;
  param_1[0x16] = fVar3 + fVar4;
  param_1[0x17] = fVar5;
  param_1[0x15] = fVar1 + fVar2;
  param_1[0x1d] = fVar3 + fVar4;
  param_1[0x1e] = fVar5;
  param_1[0x1c] = fVar1;
  return;
}


