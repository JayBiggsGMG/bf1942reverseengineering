/*
 * Program: BF1942_r.exe
 * Function: FUN_0075da72
 * Entry: 0075da72
 * Naming: address-based
 */


int FUN_0075da72(int param_1,float param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  int local_14;
  float local_10;
  int local_c;
  int local_8;
  
  iVar1 = DAT_00bfe838 + -1;
  local_8 = iVar1 * param_1;
  iVar6 = iVar1 * (int)param_2;
  iVar5 = (param_1 + 1) * iVar1;
  iVar1 = ((int)param_2 + 1) * iVar1;
  local_1c = iVar1;
  local_c = iVar5;
  FUN_0052b087();
  FUN_004f2ec5();
  param_2 = (float)iVar6;
  if (iVar6 - iVar1 == 0 || iVar6 < iVar1) {
    do {
      param_1 = local_8;
      if (local_8 <= iVar5) {
        local_10 = (float)(int)param_2;
        do {
          local_18 = local_10 * DAT_00d07684;
          local_14 = (**(code **)(*DAT_00c5444c + 0x1c))(param_1,param_2);
          local_20 = local_18;
          local_24 = (float)local_14 * DAT_00bfe840;
          local_28 = (float)param_1 * DAT_00d07684;
          FUN_005636d2(&local_28);
          param_1 = param_1 + 1;
        } while (param_1 <= iVar5);
      }
      param_2 = (float)((int)param_2 + 1);
    } while ((int)param_2 <= iVar1);
  }
  iVar5 = 0;
  if (iVar6 < iVar1) {
    do {
      param_3 = 0;
      if (local_8 < local_c) {
        iVar2 = (local_c - local_8) + 1;
        do {
          uVar3 = local_8 + param_3 & 1;
          if (((uVar3 == 0) || ((iVar5 + iVar6 & 1U) != 0)) &&
             ((uVar3 != 0 || ((iVar5 + iVar6 & 1U) == 0)))) {
            fVar4 = (float)(param_3 * iVar2 + iVar5);
            param_2 = fVar4;
            FUN_004f469d(&param_2);
            param_2 = (float)((param_3 + 1) * iVar2 + iVar5);
            local_18 = param_2;
            FUN_004f469d(&param_2);
            param_2 = (float)((int)local_18 + 1);
            local_18 = param_2;
            FUN_004f469d(&param_2);
            param_2 = fVar4;
            FUN_004f469d(&param_2);
            param_2 = local_18;
          }
          else {
            param_2 = (float)(param_3 * iVar2 + iVar5);
            local_18 = param_2;
            FUN_004f469d(&param_2);
            fVar4 = (float)((param_3 + 1) * iVar2 + iVar5);
            param_2 = fVar4;
            FUN_004f469d(&param_2);
            param_2 = (float)((int)local_18 + 1);
            local_18 = param_2;
            FUN_004f469d(&param_2);
            param_2 = local_18;
            FUN_004f469d(&param_2);
            param_2 = fVar4;
          }
          FUN_004f469d(&param_2);
          param_2 = (float)((int)fVar4 + 1);
          FUN_004f469d(&param_2);
          param_3 = param_3 + 1;
          iVar1 = local_1c;
        } while (param_3 + local_8 < local_c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 + iVar6 < iVar1);
  }
  if (*(int *)(param_4 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 1;
  }
  return iVar1;
}


