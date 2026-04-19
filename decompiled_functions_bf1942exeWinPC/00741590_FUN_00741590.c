// Function: FUN_00741590
// Address: 00741590


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00741590(float *param_1,float param_2,undefined4 param_3,float *param_4,float param_5)

{
  uint uVar1;
  float local_c;
  float local_8;
  
  switch(param_2) {
  case 0.0:
    local_c = param_5 + *param_1;
    goto LAB_007415ee;
  case 1.4013e-45:
    param_2 = param_5 + param_1[1];
    local_c = param_1[2];
    param_5 = *param_1;
    local_8 = param_2;
    break;
  case 2.8026e-45:
    local_c = param_1[2] - param_5;
LAB_007415ee:
    param_2 = param_1[1];
    local_8 = param_1[3];
    param_5 = local_c;
    break;
  case 4.2039e-45:
    param_2 = param_1[3] - param_5;
    local_c = param_1[2];
    param_5 = *param_1;
    local_8 = param_2;
  }
  uVar1 = FUN_004f56f0();
  *param_4 = (local_c - param_5) * (float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_008ea534 + param_5
  ;
  uVar1 = FUN_004f56f0();
  param_4[1] = (local_8 - param_2) * (float)(((int)(uVar1 | 0x80) >> 7) + 1) * _DAT_008ea534 +
               param_2;
  return;
}


