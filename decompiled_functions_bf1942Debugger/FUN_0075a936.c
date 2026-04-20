/*
 * Program: BF1942_r.exe
 * Function: FUN_0075a936
 * Entry: 0075a936
 * Naming: address-based
 */


void FUN_0075a936(float *param_1,uint param_2,float param_3,float param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *in_ECX;
  int iVar4;
  float10 fVar5;
  float local_dd0 [2];
  float local_dc8 [865];
  float local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar3 = local_dc8;
  iVar4 = 0x121;
  do {
    pfVar3[-2] = 0.0;
    pfVar3[-1] = 0.0;
    *pfVar3 = 0.0;
    pfVar3 = pfVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_1c = 3.4028235e+38;
  local_18 = 3.4028235e+38;
  local_3c = (int)param_1 << 4;
  local_14 = 3.4028235e+38;
  local_2c = param_2 << 4;
  local_28 = 0.0;
  param_1 = local_dd0;
  local_24 = 0.0;
  local_34 = 0x11;
  local_20 = 0.0;
  do {
    local_40 = local_2c % param_5;
    local_44 = (float)(int)local_2c;
    if ((int)local_2c < 0) {
      local_44 = local_44 + 4.2949673e+09;
    }
    local_38 = 0x11;
    param_2 = local_3c;
    do {
      local_10 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        local_10 = local_10 + 4.2949673e+09;
      }
      local_30 = (**(code **)(*DAT_00c5444c + 0x1c))(param_2 % param_5,local_40);
      local_10 = local_10 * param_3;
      local_c = (float)local_30 * param_4;
      local_8 = local_44 * param_3;
      *param_1 = local_10;
      param_1[1] = local_c;
      fVar2 = local_10;
      fVar1 = local_1c;
      param_1[2] = local_8;
      fVar5 = (float10)FUN_006038ce(fVar1,fVar2);
      local_1c = (float)fVar5;
      fVar5 = (float10)FUN_006038ce(local_18,local_c);
      local_18 = (float)fVar5;
      fVar5 = (float10)FUN_006038ce(local_14,local_8);
      local_14 = (float)fVar5;
      fVar5 = (float10)FUN_004ef93d(local_28,local_10);
      local_28 = (float)fVar5;
      fVar5 = (float10)FUN_004ef93d(local_24,local_c);
      local_24 = (float)fVar5;
      fVar5 = (float10)FUN_004ef93d(local_20,local_8);
      param_1 = param_1 + 3;
      local_20 = (float)fVar5;
      param_2 = param_2 + 1;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
    local_2c = local_2c + 1;
    local_34 = local_34 + -1;
  } while (local_34 != 0);
  in_ECX[6] = local_1c;
  in_ECX[7] = local_18;
  in_ECX[8] = local_14;
  local_c = local_24 + local_18;
  in_ECX[9] = local_28;
  in_ECX[10] = local_24;
  in_ECX[0xb] = local_20;
  local_8 = local_20 + local_14;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  in_ECX[4] = local_24;
  *in_ECX = (local_28 + local_1c) * 0.5;
  in_ECX[5] = local_18;
  in_ECX[1] = (local_24 + local_18) * 0.5;
  pfVar3 = local_dc8;
  iVar4 = 0x121;
  in_ECX[2] = (local_20 + local_14) * 0.5;
  in_ECX[3] = 0.0;
  do {
    fVar5 = (float10)thunk_FUN_004273e3((pfVar3[-2] - *in_ECX) * (pfVar3[-2] - *in_ECX) +
                                        (pfVar3[-1] - in_ECX[1]) * (pfVar3[-1] - in_ECX[1]) +
                                        (*pfVar3 - in_ECX[2]) * (*pfVar3 - in_ECX[2]));
    if ((float10)in_ECX[3] < fVar5) {
      in_ECX[3] = (float)fVar5;
    }
    pfVar3 = pfVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


