// Original: lzo1z_decompress
// Cleaned: lzo1z::decompress
// Address: 0x080F5550


undefined8 lzo1z_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar5 = param_1 + param_2;
  *param_4 = 0;
  iVar6 = 0;
  bVar1 = *param_1;
  pbVar7 = param_3;
  if (bVar1 < 0x12) goto LAB_080f5780;
  pbVar9 = param_1 + 1;
  uVar2 = bVar1 - 0x11;
  if (uVar2 < 4) goto LAB_080f55e1;
  do {
    bVar1 = *pbVar9;
    pbVar9 = pbVar9 + 1;
    *pbVar7 = bVar1;
    pbVar7 = pbVar7 + 1;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
LAB_080f5599:
  uVar2 = (uint)*pbVar9;
  param_1 = pbVar9 + 1;
  if (0xf < uVar2) goto LAB_080f55ef;
  bVar1 = *param_1;
  param_1 = pbVar9 + 2;
  iVar6 = (bVar1 >> 2) + 0x701 + uVar2 * 0x40;
  pbVar9 = pbVar7 + -iVar6 + 1;
  *pbVar7 = pbVar7[-iVar6];
  pbVar7 = pbVar7 + 1;
LAB_080f55c6:
  *pbVar7 = *pbVar9;
  pbVar7[1] = pbVar9[1];
  pbVar7 = pbVar7 + 2;
LAB_080f55d1:
  uVar2 = param_1[-1] & 3;
  pbVar9 = param_1;
  if ((param_1[-1] & 3) == 0) {
    bVar1 = *param_1;
LAB_080f5780:
    param_1 = param_1 + 1;
    uVar2 = (uint)bVar1;
    if (uVar2 < 0x10) goto code_r0x080f578e;
  }
  else {
LAB_080f55e1:
    do {
      param_1 = pbVar9;
      *pbVar7 = *param_1;
      pbVar7 = pbVar7 + 1;
      uVar2 = uVar2 - 1;
      pbVar9 = param_1 + 1;
    } while (uVar2 != 0);
    uVar2 = (uint)param_1[1];
    param_1 = param_1 + 2;
  }
LAB_080f55ef:
  if (uVar2 < 0x40) {
    if (uVar2 < 0x20) {
      if (uVar2 < 0x10) goto LAB_080f5727;
      uVar3 = uVar2 & 7;
      if (uVar3 == 0) {
        iVar6 = 0;
        bVar1 = *param_1;
        while (bVar1 == 0) {
          param_1 = param_1 + 1;
          iVar6 = iVar6 + 0xff;
          bVar1 = *param_1;
        }
        param_1 = param_1 + 1;
        uVar3 = bVar1 + 7 + iVar6;
      }
      pbVar9 = param_1 + 1;
      bVar1 = *param_1;
      param_1 = param_1 + 2;
      if (pbVar7 + ((uVar2 & 8) * -0x800 - ((uint)bVar1 * 0x40 + (uint)(*pbVar9 >> 2))) == pbVar7) {
        *param_4 = (int)pbVar7 - (int)param_3;
        iVar6 = 0;
        if (param_1 != pbVar5) {
          iVar6 = (-(uint)(param_1 < pbVar5) & 0xfffffffc) - 4;
        }
        return CONCAT44(pbVar5,iVar6);
      }
      pbVar9 = pbVar7 + ((uVar2 & 8) * -0x800 - ((uint)bVar1 * 0x40 + (uint)(*pbVar9 >> 2))) +
               -0x4000;
      iVar6 = (int)pbVar7 - (int)pbVar9;
    }
    else {
      uVar3 = uVar2 & 0x1f;
      if (uVar3 == 0) {
        bVar1 = *param_1;
        iVar6 = 0;
        if (bVar1 == 0) {
          iVar6 = 0;
          do {
            param_1 = param_1 + 1;
            iVar6 = iVar6 + 0xff;
            bVar1 = *param_1;
          } while (bVar1 == 0);
        }
        param_1 = param_1 + 1;
        uVar3 = bVar1 + 0x1f + iVar6;
      }
      pbVar9 = param_1 + 1;
      bVar1 = *param_1;
      param_1 = param_1 + 2;
      iVar6 = (*pbVar9 >> 2) + 1 + (uint)bVar1 * 0x40;
      pbVar9 = pbVar7 + -iVar6;
    }
    if ((5 < uVar3) && (3 < (int)pbVar7 - (int)pbVar9)) {
      uVar3 = uVar3 - 2;
      *(undefined4 *)pbVar7 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      pbVar7 = pbVar7 + 4;
      do {
        uVar3 = uVar3 - 4;
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar7 = pbVar7 + 4;
      } while (3 < uVar3);
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar7 = bVar1;
        pbVar7 = pbVar7 + 1;
      }
      goto LAB_080f55d1;
    }
  }
  else {
    if ((uVar2 & 0x1f) < 0x1c) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar6 = (bVar1 >> 2) + 1 + (uVar2 & 0x1f) * 0x40;
    }
    pbVar9 = pbVar7 + -iVar6;
    uVar3 = (uVar2 >> 5) - 1;
  }
  *pbVar7 = *pbVar9;
  pbVar8 = pbVar9 + 2;
  pbVar7[1] = pbVar9[1];
  pbVar7 = pbVar7 + 2;
  do {
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    *pbVar7 = bVar1;
    pbVar7 = pbVar7 + 1;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  goto LAB_080f55d1;
code_r0x080f578e:
  if (uVar2 == 0) {
    iVar4 = 0;
    bVar1 = *param_1;
    while (bVar1 == 0) {
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 0xff;
      bVar1 = *param_1;
    }
    param_1 = param_1 + 1;
    uVar2 = bVar1 + 0xf + iVar4;
  }
  pbVar9 = param_1 + 4;
  *(undefined4 *)pbVar7 = *(undefined4 *)param_1;
  pbVar7 = pbVar7 + 4;
  uVar2 = uVar2 - 1;
  if (uVar2 != 0) {
    if (uVar2 < 4) {
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar7 = bVar1;
        pbVar7 = pbVar7 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        uVar2 = uVar2 - 4;
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar7 = pbVar7 + 4;
      } while (3 < uVar2);
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar7 = bVar1;
        pbVar7 = pbVar7 + 1;
      }
    }
  }
  goto LAB_080f5599;
LAB_080f5727:
  bVar1 = *param_1;
  param_1 = param_1 + 1;
  iVar6 = (bVar1 >> 2) + 1 + uVar2 * 0x40;
  pbVar9 = pbVar7 + -iVar6;
  goto LAB_080f55c6;
}

