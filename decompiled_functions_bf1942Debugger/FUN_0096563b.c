/*
 * Program: BF1942_r.exe
 * Function: FUN_0096563b
 * Entry: 0096563b
 * Naming: address-based
 */


uint FUN_0096563b(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  pbVar1 = param_1 + param_2;
  pbVar2 = param_3;
  do {
    while( true ) {
      uVar6 = (uint)*param_1;
      pbVar3 = param_1 + 1;
      if (uVar6 < 0x20) break;
LAB_009656f7:
      if (uVar6 < 0x40) {
        uVar6 = uVar6 & 0x1f;
        if (uVar6 == 0) {
          iVar7 = 0;
          for (; *pbVar3 == 0; pbVar3 = pbVar3 + 1) {
            iVar7 = iVar7 + 0xff;
          }
          uVar6 = iVar7 + 0x1f + (uint)*pbVar3;
          pbVar3 = pbVar3 + 1;
        }
        pbVar4 = pbVar2 + ((uint)pbVar3[1] * -0x100 - (uint)*pbVar3);
        param_1 = pbVar3 + 2;
        if (pbVar4 == pbVar2) {
          *param_4 = (int)pbVar2 - (int)param_3;
          return -(uint)(param_1 != pbVar1) & (-(uint)(param_1 < pbVar1) & 0xfffffffc) - 4;
        }
        if ((uVar6 < 5) || ((int)pbVar2 - (int)pbVar4 < 4)) {
          *pbVar2 = *pbVar4;
          pbVar2[1] = pbVar4[1];
          pbVar2[2] = pbVar4[2];
          pbVar2 = pbVar2 + 3;
          pbVar4 = pbVar4 + 3;
          do {
            *pbVar2 = *pbVar4;
            pbVar2 = pbVar2 + 1;
            pbVar4 = pbVar4 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        else {
          *(undefined4 *)pbVar2 = *(undefined4 *)pbVar4;
          pbVar2 = pbVar2 + 4;
          pbVar4 = pbVar4 + 4;
          uVar6 = uVar6 - 1;
          do {
            *(undefined4 *)pbVar2 = *(undefined4 *)pbVar4;
            uVar6 = uVar6 - 4;
            pbVar2 = pbVar2 + 4;
            pbVar4 = pbVar4 + 4;
          } while (3 < uVar6);
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar2 = *pbVar4;
            pbVar2 = pbVar2 + 1;
            pbVar4 = pbVar4 + 1;
          }
        }
      }
      else {
        pbVar4 = pbVar2 + -((uint)*pbVar3 << 5 | uVar6 & 0x1f);
        param_1 = pbVar3 + 1;
        iVar7 = (uVar6 >> 5) - 1;
        *pbVar2 = pbVar4[-1];
        pbVar2[1] = *pbVar4;
        pbVar2 = pbVar2 + 2;
        do {
          pbVar4 = pbVar4 + 1;
          *pbVar2 = *pbVar4;
          pbVar2 = pbVar2 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    pbVar4 = pbVar3;
    if (uVar6 != 0) {
LAB_0096569d:
      if (uVar6 < 4) {
        do {
          *pbVar2 = *pbVar4;
          pbVar2 = pbVar2 + 1;
          pbVar4 = pbVar4 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      else {
        do {
          *(undefined4 *)pbVar2 = *(undefined4 *)pbVar4;
          uVar6 = uVar6 - 4;
          pbVar2 = pbVar2 + 4;
          pbVar4 = pbVar4 + 4;
        } while (3 < uVar6);
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar2 = *pbVar4;
          pbVar2 = pbVar2 + 1;
          pbVar4 = pbVar4 + 1;
        }
      }
      while( true ) {
        uVar6 = (uint)*pbVar4;
        pbVar3 = pbVar4 + 1;
        if (0x1f < uVar6) break;
        pbVar3 = pbVar2 + -((uint)*pbVar3 << 5 | uVar6);
        *pbVar2 = pbVar3[-1];
        pbVar2[1] = *pbVar3;
        pbVar2[2] = pbVar3[1];
        pbVar2[3] = pbVar4[2];
        pbVar2 = pbVar2 + 4;
        pbVar4 = pbVar4 + 3;
      }
      goto LAB_009656f7;
    }
    uVar6 = (uint)*pbVar3;
    param_1 = param_1 + 2;
    if (uVar6 < 0xf8) {
      uVar6 = uVar6 + 0x20;
      pbVar4 = param_1;
      goto LAB_0096569d;
    }
    iVar7 = uVar6 - 0xf8;
    if (iVar7 == 0) {
      iVar5 = 0x118;
    }
    else {
      iVar5 = 0x100;
      do {
        iVar5 = iVar5 << 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    do {
      *(undefined4 *)pbVar2 = *(undefined4 *)param_1;
      *(undefined4 *)(pbVar2 + 4) = *(undefined4 *)(param_1 + 4);
      pbVar2 = pbVar2 + 8;
      param_1 = param_1 + 8;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  } while( true );
}


