// Original: lzo1b_decompress
// Cleaned: lzo1b::decompress
// Address: 0x080E7920


undefined8 lzo1b_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar2 = param_1 + param_2;
  pbVar3 = param_3;
  do {
    while( true ) {
      uVar6 = (uint)*param_1;
      pbVar7 = param_1 + 1;
      if (uVar6 < 0x20) break;
LAB_080e7a07:
      if (uVar6 < 0x40) {
        uVar6 = uVar6 & 0x1f;
        if (uVar6 == 0) {
          bVar1 = *pbVar7;
          iVar4 = 0;
          if (bVar1 == 0) {
            iVar4 = 0;
            do {
              pbVar7 = pbVar7 + 1;
              iVar4 = iVar4 + 0xff;
              bVar1 = *pbVar7;
            } while (bVar1 == 0);
          }
          pbVar7 = pbVar7 + 1;
          uVar6 = bVar1 + 0x1f + iVar4;
        }
        param_1 = pbVar7 + 2;
        pbVar7 = pbVar3 + ((uint)pbVar7[1] * -0x100 - (uint)*pbVar7);
        if (pbVar7 == pbVar3) {
          *param_4 = (int)pbVar3 - (int)param_3;
          iVar4 = 0;
          if (param_1 != pbVar2) {
            iVar4 = (-(uint)(param_1 < pbVar2) & 0xfffffffc) - 4;
          }
          return CONCAT44(pbVar2,iVar4);
        }
        if ((uVar6 < 5) || ((int)pbVar3 - (int)pbVar7 < 4)) {
          *pbVar3 = *pbVar7;
          pbVar3[1] = pbVar7[1];
          pbVar8 = pbVar7 + 3;
          pbVar3[2] = pbVar7[2];
          pbVar3 = pbVar3 + 3;
          do {
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            *pbVar3 = bVar1;
            pbVar3 = pbVar3 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        else {
          uVar6 = uVar6 - 1;
          *(undefined4 *)pbVar3 = *(undefined4 *)pbVar7;
          pbVar7 = pbVar7 + 4;
          pbVar3 = pbVar3 + 4;
          do {
            uVar6 = uVar6 - 4;
            *(undefined4 *)pbVar3 = *(undefined4 *)pbVar7;
            pbVar7 = pbVar7 + 4;
            pbVar3 = pbVar3 + 4;
          } while (3 < uVar6);
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *pbVar3 = bVar1;
            pbVar3 = pbVar3 + 1;
          }
        }
      }
      else {
        param_1 = pbVar7 + 1;
        pbVar7 = pbVar3 + (-1 - (uVar6 & 0x1f | (uint)*pbVar7 << 5));
        iVar4 = (uVar6 >> 5) - 1;
        *pbVar3 = *pbVar7;
        pbVar8 = pbVar7 + 2;
        pbVar3[1] = pbVar7[1];
        pbVar3 = pbVar3 + 2;
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          *pbVar3 = bVar1;
          pbVar3 = pbVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    pbVar8 = pbVar7;
    if (uVar6 != 0) {
LAB_080e799c:
      if (uVar6 < 4) {
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          *pbVar3 = bVar1;
          pbVar3 = pbVar3 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      else {
        do {
          uVar6 = uVar6 - 4;
          *(undefined4 *)pbVar3 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar3 = pbVar3 + 4;
        } while (3 < uVar6);
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          *pbVar3 = bVar1;
          pbVar3 = pbVar3 + 1;
        }
      }
      while( true ) {
        uVar6 = (uint)*pbVar8;
        pbVar7 = pbVar8 + 1;
        if (0x1f < uVar6) break;
        pbVar9 = pbVar8 + 2;
        pbVar7 = pbVar3 + (-1 - ((uint)*pbVar7 << 5 | uVar6));
        *pbVar3 = *pbVar7;
        pbVar3[1] = pbVar7[1];
        pbVar3[2] = pbVar7[2];
        pbVar8 = pbVar8 + 3;
        pbVar3[3] = *pbVar9;
        pbVar3 = pbVar3 + 4;
      }
      goto LAB_080e7a07;
    }
    uVar6 = (uint)*pbVar7;
    param_1 = param_1 + 2;
    if (uVar6 < 0xf8) {
      uVar6 = uVar6 + 0x20;
      pbVar8 = param_1;
      goto LAB_080e799c;
    }
    iVar4 = uVar6 - 0xf8;
    if (iVar4 == 0) {
      iVar5 = 0x118;
    }
    else {
      iVar5 = 0x100;
      do {
        iVar5 = iVar5 * 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    do {
      *(undefined4 *)pbVar3 = *(undefined4 *)param_1;
      pbVar7 = param_1 + 4;
      param_1 = param_1 + 8;
      *(undefined4 *)(pbVar3 + 4) = *(undefined4 *)pbVar7;
      pbVar3 = pbVar3 + 8;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  } while( true );
}

