/*
 * Program: BF1942_r.exe
 * Function: FUN_0095f360
 * Entry: 0095f360
 * Naming: address-based
 */


uint FUN_0095f360(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  ushort *puVar1;
  byte *pbVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  puVar1 = (ushort *)(param_2 + (int)param_1);
  *param_4 = 0;
  pbVar2 = param_3;
LAB_0095f37d:
  uVar5 = (uint)(byte)*param_1;
  param_1 = (ushort *)((int)param_1 + 1);
  puVar3 = param_1;
  if (0x1f < uVar5) goto LAB_0095f3ff;
  if (uVar5 == 0) {
    iVar6 = 0;
    for (; (byte)*param_1 == 0; param_1 = (ushort *)((int)param_1 + 1)) {
      iVar6 = iVar6 + 0xff;
    }
    uVar5 = iVar6 + 0x1f + (uint)(byte)*param_1;
    param_1 = (ushort *)((int)param_1 + 1);
  }
  if (uVar5 < 4) {
    do {
      *pbVar2 = (byte)*param_1;
      pbVar2 = pbVar2 + 1;
      param_1 = (ushort *)((int)param_1 + 1);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  else {
    do {
      *(undefined4 *)pbVar2 = *(undefined4 *)param_1;
      uVar5 = uVar5 - 4;
      pbVar2 = pbVar2 + 4;
      param_1 = param_1 + 2;
    } while (3 < uVar5);
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar2 = (byte)*param_1;
      pbVar2 = pbVar2 + 1;
      param_1 = (ushort *)((int)param_1 + 1);
    }
  }
  do {
    uVar5 = (uint)(byte)*param_1;
    puVar3 = (ushort *)((int)param_1 + 1);
    if (uVar5 < 0x20) {
      iVar6 = (uint)*(byte *)puVar3 * -8 - ((byte)((byte)*param_1 >> 2) & 7);
      *pbVar2 = pbVar2[iVar6 + -0x801];
      param_1 = param_1 + 1;
      pbVar2[1] = pbVar2[iVar6 + -0x800];
      pbVar2[2] = pbVar2[iVar6 + -0x7ff];
      pbVar2 = pbVar2 + 3;
    }
    else {
LAB_0095f3ff:
      if (uVar5 < 0xe0) {
        pbVar4 = pbVar2 + ((uint)(byte)*puVar3 * -8 - (uVar5 >> 2 & 7)) + -1;
        param_1 = (ushort *)((int)puVar3 + 1);
        uVar5 = uVar5 >> 5;
      }
      else {
        uVar5 = uVar5 & 0x1f;
        if (uVar5 == 0) {
          iVar6 = 0;
          for (; (byte)*puVar3 == 0; puVar3 = (ushort *)((int)puVar3 + 1)) {
            iVar6 = iVar6 + 0xff;
          }
          uVar5 = iVar6 + 0x1f + (uint)(byte)*puVar3;
          puVar3 = (ushort *)((int)puVar3 + 1);
        }
        pbVar4 = pbVar2 + -(uint)(*puVar3 >> 2);
        param_1 = puVar3 + 1;
        if (pbVar4 == pbVar2) {
          *param_4 = (int)pbVar2 - (int)param_3;
          return -(uint)(param_1 != puVar1) & (-(uint)(param_1 < puVar1) & 0xfffffffc) - 4;
        }
        if ((5 < uVar5) && (3 < (int)pbVar2 - (int)pbVar4)) {
          *(undefined4 *)pbVar2 = *(undefined4 *)pbVar4;
          pbVar2 = pbVar2 + 4;
          pbVar4 = pbVar4 + 4;
          uVar5 = uVar5 - 2;
          do {
            *(undefined4 *)pbVar2 = *(undefined4 *)pbVar4;
            uVar5 = uVar5 - 4;
            pbVar2 = pbVar2 + 4;
            pbVar4 = pbVar4 + 4;
          } while (3 < uVar5);
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar2 = *pbVar4;
            pbVar2 = pbVar2 + 1;
            pbVar4 = pbVar4 + 1;
          }
          goto LAB_0095f435;
        }
      }
      *pbVar2 = *pbVar4;
      pbVar2[1] = pbVar4[1];
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
      do {
        *pbVar2 = *pbVar4;
        pbVar2 = pbVar2 + 1;
        pbVar4 = pbVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
LAB_0095f435:
    uVar5 = (byte)param_1[-1] & 3;
    if (((byte)param_1[-1] & 3) == 0) goto LAB_0095f37d;
    do {
      *pbVar2 = (byte)*param_1;
      pbVar2 = pbVar2 + 1;
      param_1 = (ushort *)((int)param_1 + 1);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  } while( true );
}


