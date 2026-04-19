// Function: FUN_00682440
// Address: 00682440


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00682440(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = FUN_00804af0();
  iVar6 = FUN_00804af0();
  pfVar7 = &local_28;
  iVar8 = 4;
  fVar1 = (float)(extraout_ST1 - (float10)iVar5);
  fVar2 = (float)(extraout_ST0 - (float10)iVar6);
  do {
    pfVar7[-2] = 0.0;
    pfVar7[-1] = 0.0;
    *pfVar7 = 0.0;
    pfVar7 = pfVar7 + 3;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  FUN_00681540(iVar5,iVar6,&local_30);
  FUN_00681540(iVar5 + 1,iVar6,&local_24);
  FUN_00681540(iVar5,iVar6 + 1,&local_18);
  FUN_00681540(iVar5 + 1,iVar6 + 1,&local_c);
  pfVar7 = &local_40;
  iVar5 = 2;
  do {
    pfVar7[-2] = 0.0;
    pfVar7[-1] = 0.0;
    *pfVar7 = 0.0;
    pfVar7 = pfVar7 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  fVar3 = _DAT_008c53c8 - fVar1;
  local_40 = local_28 * fVar3 + local_1c * fVar1;
  FUN_0040e2d0();
  local_3c = local_c * fVar1 + local_18 * fVar3;
  local_38 = local_14 * fVar3 + local_8 * fVar1;
  local_34 = local_10 * fVar3 + local_4 * fVar1;
  FUN_0040e2d0();
  fVar4 = _DAT_008c53c8 - fVar2;
  *param_3 = local_3c * fVar2 + (local_24 * fVar1 + local_30 * fVar3) * fVar4;
  param_3[1] = (local_2c * fVar3 + local_20 * fVar1) * fVar4 + local_38 * fVar2;
  param_3[2] = local_40 * fVar4 + local_34 * fVar2;
  FUN_0040e2d0();
  return;
}


