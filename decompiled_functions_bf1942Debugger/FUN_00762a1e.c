/*
 * Program: BF1942_r.exe
 * Function: FUN_00762a1e
 * Entry: 00762a1e
 * Naming: address-based
 */


void FUN_00762a1e(int param_1,int *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  undefined1 *puVar8;
  float local_110 [16];
  float local_d0 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8 [3];
  undefined1 local_ac [12];
  float local_a0 [4];
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_60 [4];
  int local_5c;
  int local_58;
  undefined1 local_50 [4];
  int *local_4c;
  int *local_48;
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
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar7 = (float10)FUN_006038ce(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x10));
  local_40 = (float)fVar7;
  fVar7 = (float10)FUN_006038ce(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
  local_3c = (float)fVar7;
  fVar7 = (float10)FUN_004ef93d(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x10));
  local_38 = (float)fVar7;
  fVar7 = (float10)FUN_004ef93d(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
  local_34 = (float)fVar7;
  pfVar1 = local_b8 + 2;
  iVar4 = 2;
  do {
    pfVar1[-2] = 0.0;
    pfVar1[-1] = 0.0;
    *pfVar1 = 0.0;
    pfVar1 = pfVar1 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_24 = 0.0;
  pfVar1 = local_d0 + 2;
  iVar4 = 2;
  local_20 = 0.0;
  local_1c = 0.0;
  do {
    pfVar1[-2] = 0.0;
    pfVar1[-1] = 0.0;
    *pfVar1 = 0.0;
    pfVar1 = pfVar1 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pfVar1 = (float *)(**(code **)(*param_2 + 0x60))();
  pfVar3 = local_a0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_005b9588();
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  thunk_FUN_0046e39e(&local_10,&local_24);
  pfVar1 = local_b8;
  uVar2 = FUN_00760ff9(local_40,local_3c);
  thunk_FUN_0046e39e(uVar2,pfVar1);
  puVar8 = local_ac;
  uVar2 = FUN_00760ff9(local_38,local_34);
  thunk_FUN_0046e39e(uVar2,puVar8);
  local_14 = 0;
  local_d0[0] = local_a0[0];
  local_d0[1] = local_a0[1];
  local_d0[2] = local_a0[2];
  local_10 = local_90;
  local_c = (float)local_8c;
  local_8 = (float)local_88;
  local_d0[3] = local_90;
  uStack_c0 = local_8c;
  uStack_bc = local_88;
  pfVar1 = local_110;
  do {
    iVar4 = local_14 / 2;
    if (local_14 % 2 == iVar4) {
      local_18 = 1.0;
    }
    else {
      local_18 = -1.0;
    }
    local_10 = local_b8[iVar4 * 3] - local_24;
    local_c = local_b8[iVar4 * 3 + 1] - local_20;
    local_8 = *(float *)(local_ac + iVar4 * 0xc + -4) - local_1c;
    pfVar3 = (float *)FUN_0071c423(local_d0 + (local_14 % 2) * 3);
    local_30 = local_18 * *pfVar3;
    local_2c = local_18 * pfVar3[1];
    local_28 = local_18 * pfVar3[2];
    *pfVar1 = local_30;
    pfVar1[1] = local_2c;
    pfVar1[2] = local_28;
    thunk_FUN_0042be2c();
    iVar4 = local_14 + 1;
    local_14 = iVar4;
    pfVar1[3] = 0.0;
    pfVar1 = pfVar1 + 4;
  } while (iVar4 < 4);
  FUN_00723cbe();
  thunk_FUN_0042a31f(0);
  thunk_FUN_0042a31f(0);
  iVar4 = *DAT_00c285d4;
  uVar2 = (**(code **)(*param_2 + 0x6c))(local_50,0,0,0);
  (**(code **)(iVar4 + 0x34))(uVar2);
  iVar4 = *DAT_00c285d4;
  uVar2 = (**(code **)(*param_2 + 0x6c))(local_60,0,0,0);
  (**(code **)(iVar4 + 0x44))(uVar2);
  for (uVar6 = 0; (piVar5 = local_4c, local_5c != 0 && (uVar6 < (uint)(local_58 - local_5c >> 2)));
      uVar6 = uVar6 + 1) {
    FUN_004e1030(local_5c + uVar6 * 4);
  }
  do {
    if (piVar5 == local_48) {
      thunk_FUN_0042cf41();
      thunk_FUN_0042cf41();
      return;
    }
    if (((int *)*piVar5)[0x14] == 0) {
      local_30 = local_24;
      local_2c = local_20;
      local_28 = local_1c;
      uVar2 = (**(code **)(*(int *)*piVar5 + 0x34))();
      pfVar1 = (float *)thunk_FUN_0046e4f4(&local_3c,uVar2);
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      fVar7 = (float10)thunk_FUN_004273e3(local_10 * local_10 +
                                          local_c * local_c + local_8 * local_8);
      if (fVar7 < (float10)2.0 == (fVar7 == (float10)2.0)) {
        iVar4 = 0;
        pfVar1 = local_110 + 1;
        do {
          if (local_c * *pfVar1 + local_10 * pfVar1[-1] + local_8 * pfVar1[1] + pfVar1[2] < -2.0)
          break;
          iVar4 = iVar4 + 1;
          pfVar1 = pfVar1 + 4;
        } while (iVar4 < 4);
        if (iVar4 == 4) {
          thunk_FUN_0042baab(*(undefined4 *)(param_1 + 4),piVar5);
        }
      }
    }
    piVar5 = piVar5 + 1;
  } while( true );
}


