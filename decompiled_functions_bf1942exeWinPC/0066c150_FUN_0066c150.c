// Function: FUN_0066c150
// Address: 0066c150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0066c150(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float local_6c [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  local_6c[3] = -param_3;
  local_6c[7] = local_6c[3];
  local_40 = local_6c[3];
  local_6c[1] = 0.0;
  local_30 = local_6c[3];
  local_20 = local_6c[3];
  local_10 = local_6c[3];
  local_6c[2] = 0.0;
  local_6c[4] = 0.0;
  local_6c[5] = 1.0;
  local_6c[6] = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_3c = 0xbf800000;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0xbf800000;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0xbf800000;
  iVar3 = 0;
  pfVar4 = local_6c + 1;
  do {
    iVar5 = 0;
    pfVar2 = local_6c + 1;
    fVar1 = -((param_1[1] * *pfVar4 + pfVar4[-1] * *param_1 + pfVar4[1] * param_1[2] + pfVar4[2]) /
             (pfVar4[1] * param_2[2] + pfVar4[-1] * *param_2 + param_2[1] * *pfVar4));
    *param_4 = fVar1;
    local_c = fVar1 * *param_2 + *param_1;
    do {
      if (iVar3 != iVar5) {
        if (_DAT_008c41ac <
            (fVar1 * param_2[1] + param_1[1]) * *pfVar2 +
            local_c * pfVar2[-1] + (fVar1 * param_2[2] + param_1[2]) * pfVar2[1] + pfVar2[2]) break;
      }
      iVar5 = iVar5 + 1;
      pfVar2 = pfVar2 + 4;
    } while (iVar5 < 6);
    if (iVar5 == 6) {
      return 1;
    }
    iVar3 = iVar3 + 1;
    pfVar4 = pfVar4 + 4;
    if (5 < iVar3) {
      return 0;
    }
  } while( true );
}


