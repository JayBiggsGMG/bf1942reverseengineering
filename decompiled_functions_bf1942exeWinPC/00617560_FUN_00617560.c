// Function: FUN_00617560
// Address: 00617560


undefined4 __fastcall
FUN_00617560(int *param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float afStack_40 [4];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  uVar3 = (**(code **)(*param_1 + 0x3c))();
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  fStack_50 = 0.0;
  fStack_64 = 0.0;
  fStack_60 = 0.0;
  fStack_5c = 0.0;
  FUN_0040d240(uVar3);
  fStack_58 = fStack_20 * param_3[2] + fStack_30 * param_3[1] + afStack_40[0] * *param_3 + fStack_10
  ;
  fStack_54 = fStack_1c * param_3[2] + fStack_2c * param_3[1] + afStack_40[1] * *param_3 + fStack_c;
  fStack_50 = fStack_18 * param_3[2] + fStack_28 * param_3[1] + afStack_40[2] * *param_3 + fStack_8;
  fStack_64 = fStack_20 * param_4[2] + fStack_30 * param_4[1] + afStack_40[0] * *param_4;
  fStack_60 = fStack_1c * param_4[2] + fStack_2c * param_4[1] + afStack_40[1] * *param_4;
  fStack_5c = fStack_18 * param_4[2] + fStack_28 * param_4[1] + afStack_40[2] * *param_4;
  pfVar4 = (float *)FUN_00403db0();
  iVar1 = *param_2;
  pfVar6 = afStack_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  cVar2 = (**(code **)(iVar1 + 0xc))
                    (0,afStack_40,&fStack_58,&fStack_64,&local_4c,param_5,auStack_68,auStack_6c,
                     auStack_70,&DAT_009c96a0);
  if (cVar2 != '\0') {
    FUN_0054f260(param_5);
    return 1;
  }
  return 0;
}


