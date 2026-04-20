// Original: lzo1c_decompress_safe
// Cleaned: decompress::safe
// Address: 0x080EC290


undefined8 lzo1c_decompress_safe(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  pbVar4 = param_1 + param_2;
  pbVar5 = param_3 + *param_4;
  pbVar7 = param_3;
joined_r0x080ec2b8:
  do {
    if (pbVar4 <= param_1) {
LAB_080ec325:
      iVar8 = (int)pbVar7 - (int)param_3;
      iVar2 = -7;
LAB_080ec332:
      *param_4 = iVar8;
LAB_080ec334:
      return CONCAT44(pbVar5,iVar2);
    }
    uVar3 = (uint)*param_1;
    pbVar9 = param_1 + 1;
    if (0x1f < uVar3) goto LAB_080ec430;
    pbVar10 = pbVar9;
    if (uVar3 == 0) {
      if (pbVar4 == pbVar9) {
LAB_080ec34a:
        iVar2 = -4;
        *param_4 = (int)pbVar7 - (int)param_3;
        goto LAB_080ec334;
      }
      uVar3 = (uint)*pbVar9;
      pbVar10 = param_1 + 2;
      if (uVar3 < 0xf8) {
        uVar3 = uVar3 + 0x20;
        goto LAB_080ec370;
      }
      iVar2 = uVar3 - 0xf8;
      if (iVar2 == 0) {
        uVar3 = 0x118;
      }
      else {
        uVar3 = 0x100;
        do {
          uVar3 = uVar3 * 2;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      if ((uint)((int)pbVar4 - (int)pbVar10) < uVar3) goto LAB_080ec34a;
      if ((uint)((int)pbVar5 - (int)pbVar7) < uVar3) {
LAB_080ec33b:
        iVar8 = (int)pbVar7 - (int)param_3;
        iVar2 = -5;
        goto LAB_080ec332;
      }
      do {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar10;
        pbVar9 = pbVar10 + 4;
        pbVar10 = pbVar10 + 8;
        *(undefined4 *)(pbVar7 + 4) = *(undefined4 *)pbVar9;
        pbVar7 = pbVar7 + 8;
        uVar3 = uVar3 - 8;
        param_1 = pbVar10;
      } while (uVar3 != 0);
      goto joined_r0x080ec2b8;
    }
LAB_080ec370:
    if ((uint)((int)pbVar4 - (int)pbVar10) < uVar3) goto LAB_080ec34a;
    if ((uint)((int)pbVar5 - (int)pbVar7) < uVar3) goto LAB_080ec33b;
    if (uVar3 < 4) goto LAB_080ec570;
    do {
      uVar3 = uVar3 - 4;
      *(undefined4 *)pbVar7 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      pbVar7 = pbVar7 + 4;
    } while (3 < uVar3);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      *pbVar7 = bVar1;
      pbVar7 = pbVar7 + 1;
    }
joined_r0x080ec3b3:
    while( true ) {
      if (pbVar4 <= pbVar10) goto LAB_080ec325;
      uVar3 = (uint)*pbVar10;
      pbVar9 = pbVar10 + 1;
      if (0x1f < uVar3) break;
      if ((uint)((int)pbVar4 - (int)pbVar9) < 2) goto LAB_080ec34a;
      if ((uint)((int)pbVar5 - (int)pbVar7) < 4) goto LAB_080ec33b;
      pbVar11 = pbVar10 + 2;
      pbVar9 = pbVar7 + (-1 - ((uint)*pbVar9 << 5 | uVar3));
      if (pbVar9 < param_3) {
LAB_080ec41b:
        *param_4 = (int)pbVar7 - (int)param_3;
        iVar2 = -6;
        goto LAB_080ec334;
      }
      *pbVar7 = *pbVar9;
      pbVar7[1] = pbVar9[1];
      pbVar7[2] = pbVar9[2];
      pbVar10 = pbVar10 + 3;
      pbVar7[3] = *pbVar11;
      pbVar7 = pbVar7 + 4;
    }
LAB_080ec430:
    if (uVar3 < 0x40) {
      uVar3 = uVar3 & 0x1f;
      if (uVar3 == 0) {
        if (pbVar4 == pbVar9) goto LAB_080ec34a;
        iVar2 = 0;
        bVar1 = *pbVar9;
        while (bVar1 == 0) {
          pbVar9 = pbVar9 + 1;
          iVar2 = iVar2 + 0xff;
          if (pbVar4 == pbVar9) goto LAB_080ec34a;
          bVar1 = *pbVar9;
        }
        pbVar9 = pbVar9 + 1;
        uVar3 = bVar1 + 0x1f + iVar2;
      }
      if ((uint)((int)pbVar4 - (int)pbVar9) < 2) goto LAB_080ec34a;
      pbVar10 = pbVar9 + 2;
      pbVar11 = pbVar7 + ((uint)pbVar9[1] * -0x40 - (*pbVar9 & 0x3f));
      if (pbVar11 == pbVar7) {
        *param_4 = (int)pbVar7 - (int)param_3;
        iVar2 = 0;
        if (pbVar10 != pbVar4) {
          iVar2 = (-(uint)(pbVar10 < pbVar4) & 0xfffffffc) - 4;
        }
        goto LAB_080ec334;
      }
      if (pbVar11 < param_3) goto LAB_080ec41b;
      if ((uint)((int)pbVar5 - (int)pbVar7) < uVar3 + 3) goto LAB_080ec33b;
      if ((uVar3 < 5) || ((int)pbVar7 - (int)pbVar11 < 4)) {
        *pbVar7 = *pbVar11;
        pbVar7[1] = pbVar11[1];
        pbVar6 = pbVar11 + 3;
        pbVar7[2] = pbVar11[2];
        pbVar7 = pbVar7 + 3;
        do {
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          *pbVar7 = bVar1;
          pbVar7 = pbVar7 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      else {
        uVar3 = uVar3 - 1;
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar11;
        pbVar11 = pbVar11 + 4;
        pbVar7 = pbVar7 + 4;
        do {
          uVar3 = uVar3 - 4;
          *(undefined4 *)pbVar7 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          pbVar7 = pbVar7 + 4;
        } while (3 < uVar3);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          bVar1 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          *pbVar7 = bVar1;
          pbVar7 = pbVar7 + 1;
        }
      }
      uVar3 = (uint)(*pbVar9 >> 6);
      param_1 = pbVar10;
      if (uVar3 == 0) goto joined_r0x080ec2b8;
      if ((uint)((int)pbVar4 - (int)pbVar10) < uVar3) goto LAB_080ec34a;
      if ((uint)((int)pbVar5 - (int)pbVar7) < uVar3) goto LAB_080ec33b;
LAB_080ec570:
      do {
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        *pbVar7 = bVar1;
        pbVar7 = pbVar7 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      goto joined_r0x080ec3b3;
    }
    if (pbVar4 == pbVar9) goto LAB_080ec34a;
    pbVar10 = pbVar7 + (-1 - (uVar3 & 0x1f | (uint)*pbVar9 << 5));
    if (pbVar10 < param_3) goto LAB_080ec41b;
    iVar2 = (uVar3 >> 5) - 1;
    if ((uint)((int)pbVar5 - (int)pbVar7) < (uVar3 >> 5) + 1) goto LAB_080ec33b;
    *pbVar7 = *pbVar10;
    pbVar11 = pbVar10 + 2;
    pbVar7[1] = pbVar10[1];
    pbVar7 = pbVar7 + 2;
    do {
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      *pbVar7 = bVar1;
      pbVar7 = pbVar7 + 1;
      iVar2 = iVar2 + -1;
      param_1 = pbVar9 + 1;
    } while (iVar2 != 0);
  } while( true );
}

