// Function: FUN_00688f70
// Address: 00688f70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00688f70(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  
  if (param_5 != 1) {
    iVar1 = param_4 + param_5;
    fVar4 = (float10)FUN_006879f0(iVar1 + -1);
    fVar5 = (float10)FUN_006879f0(param_4);
    fVar6 = (float10)FUN_006879f0(iVar1);
    fVar7 = (float10)FUN_006879f0(param_4 + 1);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    if (_DAT_0091c130 <= (float)((float10)(float)fVar4 - fVar5)) {
      fVar2 = _DAT_008c53c8 / (float)((float10)(float)fVar4 - fVar5);
      fVar4 = (float10)FUN_006879f0(param_4);
      _DAT_00000000 = (float)-(fVar4 * (float10)fVar2);
      FUN_004afba0(2,0);
      fRam00000004 = fVar2;
      uVar3 = FUN_00688f70(local_10,param_3,param_4,param_5 + -1);
      uVar3 = FUN_0066da90(local_20,uVar3);
      FUN_0066d780(uVar3);
      if (local_1c != 0) {
        FUN_0045bb60(local_1c);
      }
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      FUN_0045bb60(0);
      if (local_c != 0) {
        FUN_0045bb60(local_c);
      }
    }
    if (_DAT_0091c130 <= (float)((float10)(float)fVar6 - fVar7)) {
      fVar2 = _DAT_008c53c8 / (float)((float10)(float)fVar6 - fVar7);
      fVar4 = (float10)FUN_006879f0(iVar1);
      _DAT_00000000 = (float)(fVar4 * (float10)fVar2);
      FUN_004afba0(2,0);
      fRam00000004 = fVar2 * _DAT_008c41e8;
      uVar3 = FUN_00688f70(local_10,param_3,param_4 + 1,param_5 + -1);
      uVar3 = FUN_0066da90(local_20,uVar3);
      FUN_0066d780(uVar3);
      if (local_1c != 0) {
        FUN_0045bb60(local_1c);
      }
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      FUN_0045bb60(0);
      if (local_c != 0) {
        FUN_0045bb60(local_c);
      }
    }
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    FUN_00544460(local_30);
    if (local_2c != 0) {
      FUN_0045bb60(local_2c);
    }
    return param_2;
  }
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  if (param_4 == iVar1 + param_3) {
    FUN_004afba0(1,0);
    **(undefined4 **)(param_2 + 4) = 0x3f800000;
    return param_2;
  }
  FUN_004afba0(1,0);
  **(undefined4 **)(param_2 + 4) = 0;
  return param_2;
}


