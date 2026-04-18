// Function: FUN_007b4440
// Address: 007b4440


/* WARNING: Removing unreachable block (ram,0x007b44b6) */
/* WARNING: Removing unreachable block (ram,0x007b468c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_007b4440(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  if (*param_1 * param_1[1] == 1) {
    return 1;
  }
  if ((DAT_00a8ccec & 1) == 0) {
    DAT_00a8ccec = DAT_00a8ccec | 1;
    FUN_00835e00();
  }
  iVar5 = *param_5;
  if (-1 < iVar5) {
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    if (iVar5 < param_1[1] + -1) {
      do {
        uVar6 = FUN_00835e40();
        if (CONCAT44(param_4,param_3) <= uVar6) {
          *param_5 = iVar5;
          goto LAB_007b4c22;
        }
        iVar4 = *param_1;
        iVar3 = 1;
        if (1 < iVar4 + -1) {
          iVar1 = iVar5 + -1;
          do {
            *(undefined4 *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4) =
                 *(undefined4 *)(param_1[2] + -4 + (iVar1 * iVar4 + iVar3) * 4);
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + -4 + (*param_1 * iVar5 + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + -4 + (*param_1 * (iVar5 + 1) + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + (*param_1 * iVar1 + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + (*param_1 * iVar5 + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + (*param_1 * (iVar5 + 1) + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + 4 + (*param_1 * iVar1 + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + 4 + (*param_1 * iVar5 + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            *pfVar2 = *(float *)(param_1[2] + 4 + (*param_1 * (iVar5 + 1) + iVar3) * 4) + *pfVar2;
            pfVar2 = (float *)(param_2[2] + (*param_2 * iVar5 + iVar3) * 4);
            iVar3 = iVar3 + 1;
            *pfVar2 = *pfVar2 * _DAT_008dbe3c;
            iVar4 = *param_1;
          } while (iVar3 < iVar4 + -1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[1] + -1);
    }
    *param_5 = -1;
    uVar6 = FUN_00835e40();
    param_5 = (int *)uVar6;
    if (CONCAT44(param_4,param_3) <= uVar6) {
LAB_007b4c22:
      return (uint)param_5 & 0xffffff00;
    }
  }
  iVar5 = 1;
  if (1 < *param_1 + -1) {
    do {
      *(undefined4 *)(param_2[2] + iVar5 * 4) = *(undefined4 *)(param_1[2] + -4 + iVar5 * 4);
      pfVar2 = (float *)(param_2[2] + iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + -4 + (*param_1 + iVar5) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + iVar5 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + (*param_1 + iVar5) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + 4 + iVar5 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + 4 + (*param_1 + iVar5) * 4) + *pfVar2;
      iVar4 = iVar5 * 4;
      iVar3 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      *(float *)(param_2[2] + iVar3) = *(float *)(param_2[2] + iVar4) * _DAT_0093b2fc;
    } while (iVar5 < *param_1 + -1);
  }
  iVar5 = *param_1;
  iVar4 = 1;
  if (1 < iVar5 + -1) {
    do {
      *(undefined4 *)(param_2[2] + ((param_1[1] + -1) * *param_2 + iVar4) * 4) =
           *(undefined4 *)(param_1[2] + -4 + ((param_1[1] + -2) * iVar5 + iVar4) * 4);
      pfVar2 = (float *)(param_2[2] + (*param_2 * (param_1[1] + -1) + iVar4) * 4);
      *pfVar2 = *(float *)(param_1[2] + -4 + (*param_1 * (param_1[1] + -1) + iVar4) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + ((param_1[1] + -1) * *param_2 + iVar4) * 4);
      *pfVar2 = *(float *)(param_1[2] + ((param_1[1] + -2) * *param_1 + iVar4) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + (*param_2 * (param_1[1] + -1) + iVar4) * 4);
      *pfVar2 = *(float *)(param_1[2] + (*param_1 * (param_1[1] + -1) + iVar4) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + ((param_1[1] + -1) * *param_2 + iVar4) * 4);
      *pfVar2 = *(float *)(param_1[2] + 4 + ((param_1[1] + -2) * *param_1 + iVar4) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + (*param_2 * (param_1[1] + -1) + iVar4) * 4);
      *pfVar2 = *(float *)(param_1[2] + 4 + (*param_1 * (param_1[1] + -1) + iVar4) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + ((param_1[1] + -1) * *param_2 + iVar4) * 4);
      iVar4 = iVar4 + 1;
      *pfVar2 = *pfVar2 * _DAT_0093b2fc;
      iVar5 = *param_1;
    } while (iVar4 < iVar5 + -1);
  }
  iVar5 = 1;
  if (1 < param_1[1] + -1) {
    do {
      iVar4 = iVar5 + 1;
      *(undefined4 *)(param_2[2] + *param_2 * iVar5 * 4) =
           *(undefined4 *)(param_1[2] + *param_1 * (iVar5 + -1) * 4);
      pfVar2 = (float *)(param_2[2] + *param_2 * iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + *param_1 * iVar5 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + *param_2 * iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + *param_1 * iVar4 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + *param_2 * iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + 4 + *param_1 * (iVar5 + -1) * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + *param_2 * iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + 4 + *param_1 * iVar5 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + *param_2 * iVar5 * 4);
      *pfVar2 = *(float *)(param_1[2] + 4 + *param_1 * iVar4 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + *param_2 * iVar5 * 4);
      *pfVar2 = *pfVar2 * _DAT_0093b2fc;
      iVar5 = iVar4;
    } while (iVar4 < param_1[1] + -1);
  }
  iVar5 = 1;
  if (1 < param_1[1] + -1) {
    param_5 = (int *)0x8;
    do {
      *(undefined4 *)(param_2[2] + -4 + (*param_2 * iVar5 + *param_1) * 4) =
           *(undefined4 *)(param_1[2] + -8 + *param_1 * iVar5 * 4);
      pfVar2 = (float *)(param_2[2] + -4 + (*param_2 * iVar5 + *param_1) * 4);
      *pfVar2 = *(float *)((int)param_5 * *param_1 + -8 + param_1[2]) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + -4 + (*param_2 * iVar5 + *param_1) * 4);
      *pfVar2 = *(float *)(param_1[2] + -8 + (iVar5 + 2) * *param_1 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + -4 + (*param_2 * iVar5 + *param_1) * 4);
      *pfVar2 = *(float *)(param_1[2] + -4 + *param_1 * iVar5 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + -4 + (*param_2 * iVar5 + *param_1) * 4);
      *pfVar2 = *(float *)(param_1[2] + -4 + (int)param_5 * *param_1) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + -4 + (*param_2 * iVar5 + *param_1) * 4);
      *pfVar2 = *(float *)(param_1[2] + -4 + (iVar5 + 2) * *param_1 * 4) + *pfVar2;
      pfVar2 = (float *)(param_2[2] + -4 + (*param_2 * iVar5 + *param_1) * 4);
      param_5 = (int *)((int)param_5 + 4);
      iVar5 = iVar5 + 1;
      *pfVar2 = *pfVar2 * _DAT_0093b2fc;
    } while (iVar5 < param_1[1] + -1);
  }
  *(undefined4 *)param_2[2] = *(undefined4 *)param_1[2];
  *(float *)param_2[2] = *(float *)(param_1[2] + *param_1 * 4) + *(float *)param_2[2];
  *(float *)param_2[2] = *(float *)(param_1[2] + 4) + *(float *)param_2[2];
  *(float *)param_2[2] = *(float *)(param_1[2] + 4 + *param_1 * 4) + *(float *)param_2[2];
  *(float *)param_2[2] = *(float *)param_2[2] * _DAT_008d5c04;
  *(undefined4 *)(param_2[2] + -4 + *param_1 * 4) = *(undefined4 *)(param_1[2] + -8 + *param_1 * 4);
  pfVar2 = (float *)(param_2[2] + -4 + *param_1 * 4);
  *pfVar2 = *(float *)(param_1[2] + -8 + *param_1 * 8) + *pfVar2;
  pfVar2 = (float *)(*param_1 * 4 + -4 + param_2[2]);
  *pfVar2 = *(float *)(param_1[2] + -4 + *param_1 * 4) + *pfVar2;
  pfVar2 = (float *)(param_2[2] + -4 + *param_1 * 4);
  *pfVar2 = *(float *)(param_1[2] + -4 + *param_1 * 8) + *pfVar2;
  *(float *)(param_2[2] + -4 + *param_1 * 4) =
       *(float *)(param_2[2] + -4 + *param_1 * 4) * _DAT_008d5c04;
  *(undefined4 *)(param_2[2] + (param_1[1] + -1) * *param_2 * 4) =
       *(undefined4 *)(param_1[2] + (param_1[1] + -2) * *param_1 * 4);
  pfVar2 = (float *)(param_2[2] + *param_2 * (param_1[1] + -1) * 4);
  *pfVar2 = *(float *)(param_1[2] + *param_1 * (param_1[1] + -1) * 4) + *pfVar2;
  pfVar2 = (float *)(param_2[2] + (param_1[1] + -1) * *param_2 * 4);
  *pfVar2 = *(float *)(param_1[2] + 4 + (param_1[1] + -2) * *param_1 * 4) + *pfVar2;
  pfVar2 = (float *)(param_2[2] + *param_2 * (param_1[1] + -1) * 4);
  *pfVar2 = *(float *)(param_1[2] + 4 + *param_1 * (param_1[1] + -1) * 4) + *pfVar2;
  iVar5 = (param_1[1] + -1) * *param_2;
  *(float *)(param_2[2] + iVar5 * 4) = *(float *)(param_2[2] + iVar5 * 4) * _DAT_008d5c04;
  *(undefined4 *)(param_2[2] + -4 + ((param_1[1] + -1) * *param_2 + *param_1) * 4) =
       *(undefined4 *)((param_1[1] * 4 + -4) * *param_1 + -8 + param_1[2]);
  pfVar2 = (float *)(param_2[2] + -4 + ((param_1[1] + -1) * *param_2 + *param_1) * 4);
  *pfVar2 = *(float *)(param_1[2] + -8 + *param_1 * param_1[1] * 4) + *pfVar2;
  pfVar2 = (float *)(param_2[2] + -4 + ((param_1[1] + -1) * *param_2 + *param_1) * 4);
  *pfVar2 = *(float *)((param_1[1] * 4 + -4) * *param_1 + -4 + param_1[2]) + *pfVar2;
  pfVar2 = (float *)(param_2[2] + -4 + ((param_1[1] + -1) * *param_2 + *param_1) * 4);
  *pfVar2 = *(float *)(param_1[2] + -4 + *param_1 * param_1[1] * 4) + *pfVar2;
  pfVar2 = (float *)(param_2[2] + -4 + ((param_1[1] + -1) * *param_2 + *param_1) * 4);
  *pfVar2 = *pfVar2 * _DAT_008d5c04;
  return CONCAT31((int3)((uint)pfVar2 >> 8),1);
}


