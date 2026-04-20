/*
 * Program: BF1942_r.exe
 * Function: FUN_00734e67
 * Entry: 00734e67
 * Naming: address-based
 */


undefined4 FUN_00734e67(float param_1,float *param_2)

{
  float fVar1;
  float *in_ECX;
  float *in_EDX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_70 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  local_70[3] = -param_1;
  local_70[1] = 0.0;
  local_70[2] = 0.0;
  param_1 = 0.0;
  local_70[4] = 0.0;
  local_70[5] = 1.0;
  local_70[6] = 0.0;
  local_70[7] = local_70[3];
  local_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0x3f800000;
  local_44 = local_70[3];
  local_40 = 0xbf800000;
  uStack_3c = 0;
  uStack_38 = 0;
  local_34 = local_70[3];
  local_30 = 0;
  uStack_2c = 0xbf800000;
  uStack_28 = 0;
  local_24 = local_70[3];
  local_10 = 0;
  local_c = 0.0;
  local_8 = -1.0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0xbf800000;
  local_14 = local_70[3];
  pfVar3 = local_70 + 1;
  do {
    iVar2 = 0;
    pfVar4 = local_70 + 1;
    fVar1 = -((*pfVar3 * in_ECX[1] + pfVar3[-1] * *in_ECX + pfVar3[1] * in_ECX[2] + pfVar3[2]) /
             (in_EDX[1] * *pfVar3 + pfVar3[1] * in_EDX[2] + pfVar3[-1] * *in_EDX));
    *param_2 = fVar1;
    local_c = fVar1 * in_EDX[1];
    local_8 = fVar1 * in_EDX[2];
    do {
      if ((param_1 != (float)iVar2) &&
         (0.0 < (fVar1 * in_EDX[1] + in_ECX[1]) * *pfVar4 +
                (fVar1 * *in_EDX + *in_ECX) * pfVar4[-1] +
                (fVar1 * in_EDX[2] + in_ECX[2]) * pfVar4[1] + pfVar4[2])) break;
      iVar2 = iVar2 + 1;
      pfVar4 = pfVar4 + 4;
    } while (iVar2 < 6);
    if (iVar2 == 6) {
      return 1;
    }
    param_1 = (float)((int)param_1 + 1);
    pfVar3 = pfVar3 + 4;
    if (5 < (int)param_1) {
      return 0;
    }
  } while( true );
}


