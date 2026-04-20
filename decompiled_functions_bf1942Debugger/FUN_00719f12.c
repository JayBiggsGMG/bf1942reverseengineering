/*
 * Program: BF1942_r.exe
 * Function: FUN_00719f12
 * Entry: 00719f12
 * Naming: address-based
 */


undefined1
FUN_00719f12(undefined4 param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined1 uVar9;
  int iVar10;
  int local_4c;
  int local_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float *local_c;
  float local_8;
  
  local_8 = (float)*(int *)(in_ECX + 0x2c);
  if (*(int *)(in_ECX + 0x2c) < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_c = (float *)(param_2 + 0x30);
  local_8 = local_8 / (*(float *)(in_ECX + 0x14) - *(float *)(in_ECX + 0xc));
  local_3c = *param_3 - *local_c;
  fStack_38 = param_3[1] - *(float *)(param_2 + 0x34);
  fStack_34 = param_3[2] - *(float *)(param_2 + 0x38);
  local_24 = *(float *)(in_ECX + 0xc);
  local_1c = *(float *)(in_ECX + 0x10);
  if (param_4[2] * param_4[2] + *param_4 * *param_4 <= 0.0025000002) {
    local_28 = fStack_34 - local_1c;
    local_18 = local_3c;
    local_14 = fStack_38;
    local_10 = fStack_34;
    uVar6 = FUN_00921ea8();
    uVar8 = FUN_00921ea8();
    uVar7 = uVar8;
    param_2 = uVar6;
  }
  else {
    local_4c = *(int *)(in_ECX + 0xc);
    local_40 = *(int *)(in_ECX + 0x18);
    local_18 = *param_4;
    local_14 = param_4[1];
    local_10 = param_4[2];
    local_30 = local_3c;
    fStack_2c = fStack_38;
    local_28 = fStack_34;
    cVar5 = FUN_00719040(&local_30,&local_18);
    if (cVar5 == '\0') {
      return 0;
    }
    local_1c = local_28 - local_1c;
    local_30 = local_18 + (local_30 - local_24);
    local_28 = local_10 + local_1c;
    uVar6 = FUN_00921ea8();
    uVar7 = FUN_00921ea8();
    param_2 = FUN_00921ea8();
    uVar8 = FUN_00921ea8();
  }
  FUN_00719b3a(uVar6,uVar7,param_2,uVar8);
  cVar5 = FUN_00718883();
  do {
    if (cVar5 == '\0') {
      uVar9 = 0;
LAB_0071a0f9:
      FUN_0071955b();
      return uVar9;
    }
    piVar1 = (int *)(local_4c + local_40 * 8);
    iVar10 = *piVar1;
    iVar3 = piVar1[1];
    if ((((-1 < iVar10) && (iVar4 = *(int *)(in_ECX + 0x2c), iVar10 < iVar4)) && (-1 < iVar3)) &&
       (iVar3 < iVar4)) {
      iVar10 = *(int *)(*(int *)(in_ECX + 0x34) + (iVar4 * iVar10 + iVar3) * 4) * 2;
      sVar2 = *(short *)(iVar10 + *(int *)(in_ECX + 0x44));
      while (sVar2 != -1) {
        cVar5 = FUN_00719b65(in_ECX,&local_3c,param_4,param_5,param_6,param_7,param_8,param_9,
                             param_10);
        if (cVar5 != '\0') {
          thunk_FUN_0046e299(local_c);
          uVar9 = 1;
          goto LAB_0071a0f9;
        }
        iVar10 = iVar10 + 2;
        sVar2 = *(short *)(iVar10 + *(int *)(in_ECX + 0x44));
      }
    }
    cVar5 = FUN_00718883();
  } while( true );
}


