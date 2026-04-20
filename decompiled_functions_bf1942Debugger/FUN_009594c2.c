/*
 * Program: BF1942_r.exe
 * Function: FUN_009594c2
 * Entry: 009594c2
 * Naming: address-based
 */


uint FUN_009594c2(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar8 = param_1;
  pbVar3 = param_1 + param_2;
  iVar5 = 0;
  param_1 = (byte *)0x0;
  pbVar4 = param_3;
  do {
    while( true ) {
      while( true ) {
        if (iVar5 == 0) {
          param_1 = (byte *)((uint)param_1 | (uint)*pbVar8);
          pbVar8 = pbVar8 + 1;
          iVar5 = 8;
        }
        if (((uint)param_1 & 1) != 0) break;
        iVar5 = iVar5 + -1;
        *pbVar4 = *pbVar8;
        pbVar4 = pbVar4 + 1;
        pbVar8 = pbVar8 + 1;
        param_1 = (byte *)((uint)param_1 >> 1);
      }
      param_1 = (byte *)((uint)param_1 >> 1);
      iVar6 = iVar5 + -1;
      if (iVar6 == 0) {
        param_1 = (byte *)((uint)param_1 | (uint)*pbVar8);
        pbVar8 = pbVar8 + 1;
        iVar6 = iVar5 + 7;
      }
      if (((uint)param_1 & 1) != 0) break;
      param_1 = (byte *)((uint)param_1 >> 1);
      uVar7 = iVar6 - 1;
      if (uVar7 < 2) {
        param_1 = (byte *)((uint)param_1 | (uint)*pbVar8 << ((byte)uVar7 & 0x1f));
        pbVar8 = pbVar8 + 1;
        uVar7 = iVar6 + 7;
      }
      uVar2 = (uint)param_1 >> 2;
      iVar6 = ((uint)param_1 & 3) + 2;
      iVar5 = uVar7 - 2;
      pbVar9 = pbVar4 + (-1 - (uint)*pbVar8);
      pbVar8 = pbVar8 + 1;
      do {
        *pbVar4 = *pbVar9;
        pbVar4 = pbVar4 + 1;
        pbVar9 = pbVar9 + 1;
        iVar6 = iVar6 + -1;
        param_1 = (byte *)uVar2;
      } while (iVar6 != 0);
    }
    param_1 = (byte *)((uint)param_1 >> 1);
    bVar1 = *pbVar8;
    iVar5 = iVar6 + -1;
    pbVar9 = pbVar4 + -((uint)pbVar8[1] << 5 | bVar1 & 0x1f);
    pbVar8 = pbVar8 + 2;
    uVar7 = (uint)(bVar1 >> 5);
    if (uVar7 == 0) {
      iVar6 = 9;
      for (; *pbVar8 == 0; pbVar8 = pbVar8 + 1) {
        iVar6 = iVar6 + 0xff;
      }
      iVar6 = iVar6 + (uint)*pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    else {
      if (pbVar9 == pbVar4) {
        *param_4 = (int)pbVar4 - (int)param_3;
        return -(uint)(pbVar8 != pbVar3) & (-(uint)(pbVar8 < pbVar3) & 0xfffffffc) - 4;
      }
      iVar6 = uVar7 + 2;
    }
    do {
      *pbVar4 = *pbVar9;
      pbVar4 = pbVar4 + 1;
      pbVar9 = pbVar9 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  } while( true );
}


