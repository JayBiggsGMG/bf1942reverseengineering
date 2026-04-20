/*
 * Program: BF1942_r.exe
 * Function: FUN_00758332
 * Entry: 00758332
 * Naming: address-based
 */


void FUN_00758332(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = FUN_00921ea8();
  iVar4 = FUN_00921ea8();
  pfVar5 = &local_60;
  iVar6 = 4;
  fVar1 = (float)(extraout_ST1 - (float10)iVar3);
  fVar2 = (float)(extraout_ST0 - (float10)iVar4);
  do {
    pfVar5[-2] = 0.0;
    pfVar5[-1] = 0.0;
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + 3;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_0075726f(iVar3,iVar4,&local_68);
  local_8 = (float)(iVar3 + 1);
  FUN_0075726f(local_8,iVar4,&local_5c);
  FUN_0075726f(iVar3,iVar4 + 1,&local_50);
  FUN_0075726f(local_8,iVar4 + 1,&local_44);
  iVar6 = 2;
  pfVar5 = &local_30;
  do {
    pfVar5[-2] = 0.0;
    pfVar5[-1] = 0.0;
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + 3;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  local_1c = local_58 * fVar1;
  local_18 = local_54 * fVar1;
  local_8 = 1.0 - fVar1;
  local_14 = local_68 * local_8;
  local_10 = local_64 * local_8;
  local_c = local_60 * local_8;
  local_38 = local_5c * fVar1 + local_14;
  local_34 = local_10 + local_1c;
  local_30 = local_c + local_18;
  thunk_FUN_0042be2c();
  local_1c = local_40 * fVar1;
  local_18 = local_3c * fVar1;
  local_14 = local_50 * local_8;
  local_10 = local_4c * local_8;
  local_c = local_48 * local_8;
  local_2c = local_44 * fVar1 + local_14;
  local_28 = local_10 + local_1c;
  local_24 = local_c + local_18;
  thunk_FUN_0042be2c();
  local_1c = local_28 * fVar2;
  local_18 = local_24 * fVar2;
  local_c = 1.0 - fVar2;
  local_14 = local_38 * local_c;
  local_10 = local_34 * local_c;
  local_c = local_30 * local_c;
  *param_3 = local_2c * fVar2 + local_14;
  param_3[1] = local_10 + local_1c;
  param_3[2] = local_c + local_18;
  thunk_FUN_0042be2c();
  return;
}


