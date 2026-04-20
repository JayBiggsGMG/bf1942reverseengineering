/*
 * Program: BF1942_r.exe
 * Function: FUN_00962654
 * Entry: 00962654
 * Naming: address-based
 */


uint FUN_00962654(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  pbVar1 = param_1 + param_2;
  pbVar2 = param_3;
LAB_0096266b:
  do {
    uVar5 = (uint)*param_1;
    pbVar3 = param_1 + 1;
    if (0x1f < uVar5) goto LAB_009626de;
    if (uVar5 != 0) {
LAB_009626b2:
      param_1 = pbVar3;
      if (uVar5 < 4) goto LAB_0096277a;
      do {
        *(undefined4 *)pbVar2 = *(undefined4 *)param_1;
        uVar5 = uVar5 - 4;
        pbVar2 = pbVar2 + 4;
        param_1 = param_1 + 4;
      } while (3 < uVar5);
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar2 = *param_1;
        pbVar2 = pbVar2 + 1;
        param_1 = param_1 + 1;
      }
      while( true ) {
        while( true ) {
          uVar5 = (uint)*param_1;
          pbVar3 = param_1 + 1;
          if (0x1f < uVar5) break;
          pbVar3 = pbVar2 + -((uint)*pbVar3 << 5 | uVar5);
          *pbVar2 = pbVar3[-1];
          pbVar2[1] = *pbVar3;
          pbVar2[2] = pbVar3[1];
          pbVar2[3] = param_1[2];
          pbVar2 = pbVar2 + 4;
          param_1 = param_1 + 3;
        }
LAB_009626de:
        if (0x3f < uVar5) break;
        uVar5 = uVar5 & 0x1f;
        if (uVar5 == 0) {
          iVar6 = 0;
          for (; *pbVar3 == 0; pbVar3 = pbVar3 + 1) {
            iVar6 = iVar6 + 0xff;
          }
          uVar5 = iVar6 + 0x1f + (uint)*pbVar3;
          pbVar3 = pbVar3 + 1;
        }
        pbVar7 = pbVar2 + ((uint)pbVar3[1] * -0x40 - (*pbVar3 & 0x3f));
        param_1 = pbVar3 + 2;
        if (pbVar7 == pbVar2) {
          *param_4 = (int)pbVar2 - (int)param_3;
          return -(uint)(param_1 != pbVar1) & (-(uint)(param_1 < pbVar1) & 0xfffffffc) - 4;
        }
        if ((uVar5 < 5) || ((int)pbVar2 - (int)pbVar7 < 4)) {
          *pbVar2 = *pbVar7;
          pbVar2[1] = pbVar7[1];
          pbVar2[2] = pbVar7[2];
          pbVar2 = pbVar2 + 3;
          pbVar7 = pbVar7 + 3;
          do {
            *pbVar2 = *pbVar7;
            pbVar2 = pbVar2 + 1;
            pbVar7 = pbVar7 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        else {
          *(undefined4 *)pbVar2 = *(undefined4 *)pbVar7;
          pbVar2 = pbVar2 + 4;
          pbVar7 = pbVar7 + 4;
          uVar5 = uVar5 - 1;
          do {
            *(undefined4 *)pbVar2 = *(undefined4 *)pbVar7;
            uVar5 = uVar5 - 4;
            pbVar2 = pbVar2 + 4;
            pbVar7 = pbVar7 + 4;
          } while (3 < uVar5);
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar2 = *pbVar7;
            pbVar2 = pbVar2 + 1;
            pbVar7 = pbVar7 + 1;
          }
        }
        uVar5 = (uint)(*pbVar3 >> 6);
        if (uVar5 == 0) goto LAB_0096266b;
LAB_0096277a:
        do {
          *pbVar2 = *param_1;
          pbVar2 = pbVar2 + 1;
          param_1 = param_1 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      pbVar7 = pbVar2 + -((uint)*pbVar3 << 5 | uVar5 & 0x1f);
      param_1 = pbVar3 + 1;
      iVar6 = (uVar5 >> 5) - 1;
      *pbVar2 = pbVar7[-1];
      pbVar2[1] = *pbVar7;
      pbVar2 = pbVar2 + 2;
      do {
        pbVar7 = pbVar7 + 1;
        *pbVar2 = *pbVar7;
        pbVar2 = pbVar2 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      goto LAB_0096266b;
    }
    uVar5 = (uint)*pbVar3;
    param_1 = param_1 + 2;
    if (uVar5 < 0xf8) {
      uVar5 = uVar5 + 0x20;
      pbVar3 = param_1;
      goto LAB_009626b2;
    }
    iVar6 = uVar5 - 0xf8;
    if (iVar6 == 0) {
      iVar4 = 0x118;
    }
    else {
      iVar4 = 0x100;
      do {
        iVar4 = iVar4 << 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    do {
      *(undefined4 *)pbVar2 = *(undefined4 *)param_1;
      *(undefined4 *)(pbVar2 + 4) = *(undefined4 *)(param_1 + 4);
      pbVar2 = pbVar2 + 8;
      param_1 = param_1 + 8;
      iVar4 = iVar4 + -8;
    } while (iVar4 != 0);
  } while( true );
}


