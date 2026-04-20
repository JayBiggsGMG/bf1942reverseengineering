/*
 * Program: BF1942_r.exe
 * Function: FUN_008b294e
 * Entry: 008b294e
 * Naming: address-based
 */


int FUN_008b294e(int param_1,uint param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_ac [4];
  float local_a8;
  undefined4 local_a4 [2];
  float local_9c [9];
  float local_78 [11];
  float local_4c;
  int local_48 [4];
  float local_38 [13];
  
  FUN_008a5292();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aac1(param_2);
  iVar4 = 4;
  pfVar2 = local_38 + 5;
  do {
    *pfVar2 = 0.0;
    iVar4 = iVar4 + -1;
    pfVar2[1] = 0.0;
    pfVar2 = pfVar2 + 2;
  } while (iVar4 != 0);
  iVar4 = 8;
  puVar3 = local_a4;
  iVar5 = iVar4;
  do {
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = param_1;
  do {
    thunk_FUN_0046e39e(iVar5,local_ac + (iVar5 - param_1));
    iVar5 = iVar5 + 0xc;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_38[3] = 0.0;
  local_38[2] = 0.0;
  local_48[3] = 0;
  local_48[2] = 0;
  local_48[1] = 0;
  local_38[1] = 0.0;
  local_48[0] = 0;
  local_38[0] = local_a8;
  iVar4 = 1;
  param_2 = 2;
  pfVar2 = local_9c;
  do {
    fVar1 = *pfVar2;
    iVar5 = 0;
    param_1 = iVar4;
    if (0 < (int)param_2) {
      do {
        if (fVar1 < local_38[iVar4]) {
          local_4c = local_38[iVar5];
          local_38[iVar5] = fVar1;
          iVar8 = local_48[iVar5];
          local_48[iVar5] = param_1;
          fVar1 = local_4c;
          param_1 = iVar8;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_2);
    }
    local_38[iVar4] = fVar1;
    local_48[iVar4] = iVar4;
    iVar4 = iVar4 + 1;
    pfVar2 = pfVar2 + 3;
    param_2 = param_2 - 1;
  } while (param_2 < 0x80000000);
  iVar4 = 4;
  iVar5 = -1;
  pfVar2 = local_38 + 4;
  pfVar6 = local_78;
  do {
    fVar1 = *pfVar6;
    iVar8 = 0;
    if (0 < iVar5) {
      do {
        if (fVar1 < *pfVar2) {
          local_38[iVar8] = fVar1;
          local_48[iVar8] = iVar4;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
    }
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 3;
    pfVar2 = pfVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (-5 < iVar5);
  uVar7 = 0;
  iVar4 = 0;
  do {
    uVar7 = uVar7 | 1 << ((byte)local_48[iVar4] & 0x1f);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  if (uVar7 == 0xf) {
    FUN_00847041();
    FUN_00847041();
    FUN_00847041();
  }
  else if (uVar7 == 0x33) {
    FUN_00847041();
    FUN_00847041();
    FUN_00847041();
  }
  else if (uVar7 == 0x55) {
    FUN_00847041();
    FUN_00847041();
    FUN_00847041();
  }
  else if (uVar7 == 0xaa) {
    FUN_00847041();
    FUN_00847041();
    FUN_00847041();
  }
  else {
    if (uVar7 == 0xcc) {
      FUN_00847041();
      FUN_00847041();
    }
    else {
      if (uVar7 != 0xf0) goto LAB_008b2b9f;
      FUN_00847041();
      FUN_00847041();
    }
    FUN_00847041();
  }
  FUN_00847041();
LAB_008b2b9f:
  pfVar2 = local_38 + 5;
  iVar4 = 4;
  do {
    FUN_007f00ca(*(undefined4 *)((int)local_38[4] + 4),pfVar2);
    pfVar2 = pfVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return (int)local_38[4];
}


