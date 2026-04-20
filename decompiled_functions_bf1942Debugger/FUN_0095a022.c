/*
 * Program: BF1942_r.exe
 * Function: FUN_0095a022
 * Entry: 0095a022
 * Naming: address-based
 */


uint FUN_0095a022(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  
  pbVar2 = param_1 + param_2;
  iVar5 = 0;
  *param_4 = 0;
  pbVar3 = param_3;
  if (*param_1 < 0x12) goto LAB_0095a063;
  uVar8 = *param_1 - 0x11;
  pbVar4 = param_1 + 1;
  if (uVar8 < 4) goto LAB_0095a103;
  do {
    *pbVar3 = *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
LAB_0095a0c2:
  uVar8 = (uint)*pbVar4;
  param_1 = pbVar4 + 1;
  if (0xf < uVar8) goto LAB_0095a110;
  iVar5 = (*param_1 >> 2) + 0x701 + uVar8 * 0x40;
  pbVar9 = pbVar3 + -iVar5;
  param_1 = pbVar4 + 2;
  *pbVar3 = *pbVar9;
  pbVar3 = pbVar3 + 1;
  pbVar9 = pbVar9 + 1;
LAB_0095a0e6:
  *pbVar3 = *pbVar9;
  pbVar3[1] = pbVar9[1];
  pbVar3 = pbVar3 + 2;
LAB_0095a0f3:
  uVar8 = param_1[-1] & 3;
  pbVar4 = param_1;
  if ((param_1[-1] & 3) == 0) {
LAB_0095a063:
    uVar8 = (uint)*param_1;
    param_1 = param_1 + 1;
    if (uVar8 < 0x10) goto code_r0x0095a070;
  }
  else {
LAB_0095a103:
    do {
      param_1 = pbVar4;
      *pbVar3 = *param_1;
      pbVar3 = pbVar3 + 1;
      uVar8 = uVar8 - 1;
      pbVar4 = param_1 + 1;
    } while (uVar8 != 0);
    uVar8 = (uint)param_1[1];
    param_1 = param_1 + 2;
  }
LAB_0095a110:
  if (uVar8 < 0x40) {
    if (uVar8 < 0x20) {
      if (uVar8 < 0x10) goto LAB_0095a229;
      uVar7 = uVar8 & 7;
      if (uVar7 == 0) {
        iVar5 = 0;
        for (; *param_1 == 0; param_1 = param_1 + 1) {
          iVar5 = iVar5 + 0xff;
        }
        uVar7 = iVar5 + 7 + (uint)*param_1;
        param_1 = param_1 + 1;
      }
      pbVar4 = param_1 + 1;
      bVar1 = *param_1;
      param_1 = param_1 + 2;
      if (pbVar3 + ((uVar8 & 8) * -0x800 - ((uint)(*pbVar4 >> 2) + (uint)bVar1 * 0x40)) == pbVar3) {
        *param_4 = (int)pbVar3 - (int)param_3;
        return -(uint)(param_1 != pbVar2) & (-(uint)(param_1 < pbVar2) & 0xfffffffc) - 4;
      }
      pbVar4 = pbVar3 + ((uVar8 & 8) * -0x800 - ((uint)(*pbVar4 >> 2) + (uint)bVar1 * 0x40)) +
               -0x4000;
      iVar5 = (int)pbVar3 - (int)pbVar4;
    }
    else {
      uVar7 = uVar8 & 0x1f;
      if (uVar7 == 0) {
        iVar5 = 0;
        for (; *param_1 == 0; param_1 = param_1 + 1) {
          iVar5 = iVar5 + 0xff;
        }
        uVar7 = iVar5 + 0x1f + (uint)*param_1;
        param_1 = param_1 + 1;
      }
      iVar5 = (param_1[1] >> 2) + 1 + (uint)*param_1 * 0x40;
      pbVar4 = pbVar3 + -iVar5;
      param_1 = param_1 + 2;
    }
    if ((5 < uVar7) && (3 < (int)pbVar3 - (int)pbVar4)) {
      *(undefined4 *)pbVar3 = *(undefined4 *)pbVar4;
      pbVar3 = pbVar3 + 4;
      pbVar4 = pbVar4 + 4;
      uVar7 = uVar7 - 2;
      do {
        *(undefined4 *)pbVar3 = *(undefined4 *)pbVar4;
        uVar7 = uVar7 - 4;
        pbVar3 = pbVar3 + 4;
        pbVar4 = pbVar4 + 4;
      } while (3 < uVar7);
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pbVar3 = *pbVar4;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      }
      goto LAB_0095a0f3;
    }
  }
  else {
    if ((uVar8 & 0x1f) < 0x1c) {
      iVar5 = (*param_1 >> 2) + 1 + (uVar8 & 0x1f) * 0x40;
      param_1 = param_1 + 1;
    }
    pbVar4 = pbVar3 + -iVar5;
    uVar7 = (uVar8 >> 5) - 1;
  }
  *pbVar3 = *pbVar4;
  pbVar3[1] = pbVar4[1];
  pbVar3 = pbVar3 + 2;
  pbVar4 = pbVar4 + 2;
  do {
    *pbVar3 = *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  goto LAB_0095a0f3;
code_r0x0095a070:
  if (uVar8 == 0) {
    iVar6 = 0;
    for (; *param_1 == 0; param_1 = param_1 + 1) {
      iVar6 = iVar6 + 0xff;
    }
    uVar8 = iVar6 + 0xf + (uint)*param_1;
    param_1 = param_1 + 1;
  }
  *(undefined4 *)pbVar3 = *(undefined4 *)param_1;
  pbVar3 = pbVar3 + 4;
  pbVar4 = param_1 + 4;
  uVar8 = uVar8 - 1;
  if (uVar8 != 0) {
    if (uVar8 < 4) {
      do {
        *pbVar3 = *pbVar4;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    else {
      do {
        *(undefined4 *)pbVar3 = *(undefined4 *)pbVar4;
        uVar8 = uVar8 - 4;
        pbVar3 = pbVar3 + 4;
        pbVar4 = pbVar4 + 4;
      } while (3 < uVar8);
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pbVar3 = *pbVar4;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      }
    }
  }
  goto LAB_0095a0c2;
LAB_0095a229:
  iVar5 = (*param_1 >> 2) + 1 + uVar8 * 0x40;
  param_1 = param_1 + 1;
  pbVar9 = pbVar3 + -iVar5;
  goto LAB_0095a0e6;
}


