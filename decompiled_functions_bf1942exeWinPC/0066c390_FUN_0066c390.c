// Function: FUN_0066c390
// Address: 0066c390


undefined4 __fastcall
FUN_0066c390(undefined4 param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  FUN_0040d240(param_1);
  local_4c = local_20 * param_3[2] + local_30 * param_3[1] + local_40[0] * *param_3 + local_10;
  local_48 = local_1c * param_3[2] + local_2c * param_3[1] + local_40[1] * *param_3 + local_c;
  local_44 = local_18 * param_3[2] + local_28 * param_3[1] + local_40[2] * *param_3 + local_8;
  local_58 = local_20 * param_4[2] + local_30 * param_4[1] + local_40[0] * *param_4;
  local_54 = local_1c * param_4[2] + local_2c * param_4[1] + local_40[1] * *param_4;
  local_50 = local_18 * param_4[2] + local_28 * param_4[1] + local_40[2] * *param_4;
  pfVar4 = (float *)FUN_00403db0();
  uVar2 = param_5;
  iVar1 = *param_2;
  pfVar6 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  cVar3 = (**(code **)(iVar1 + 0xc))
                    (0,local_40,&local_4c,&local_58,&local_64,param_5,&param_5,&param_4,&param_3,
                     &DAT_00a5a530);
  if (cVar3 != '\0') {
    FUN_0054f260(uVar2);
    return 1;
  }
  return 0;
}


