/*
 * Program: BF1942_r.exe
 * Function: FUN_0095c1bc
 * Entry: 0095c1bc
 * Naming: address-based
 */


uint FUN_0095c1bc(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  ushort *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  puVar1 = (ushort *)(param_2 + (int)param_1);
  *param_4 = 0;
  pbVar3 = param_3;
  if ((byte)*param_1 < 0x12) goto LAB_0095c1fe;
  uVar7 = (byte)*param_1 - 0x11;
  param_1 = (ushort *)((int)param_1 + 1);
  pbVar2 = param_3;
  if (uVar7 < 4) goto LAB_0095c29a;
  do {
    *pbVar2 = (byte)*param_1;
    pbVar2 = pbVar2 + 1;
    param_1 = (ushort *)((int)param_1 + 1);
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
LAB_0095c25a:
  uVar7 = (uint)(byte)*param_1;
  puVar4 = (ushort *)((int)param_1 + 1);
  pbVar3 = pbVar2;
  if (0xf < uVar7) goto LAB_0095c2a7;
  iVar6 = (uint)*(byte *)puVar4 * -4 - (uint)(byte)((byte)*param_1 >> 2);
  param_1 = param_1 + 1;
  *pbVar2 = pbVar2[iVar6 + -0x401];
  pbVar3 = pbVar2 + 1;
  pbVar2 = pbVar2 + iVar6 + -0x400;
LAB_0095c27f:
  *pbVar3 = *pbVar2;
  pbVar3[1] = pbVar2[1];
  pbVar3 = pbVar3 + 2;
LAB_0095c28a:
  uVar7 = (byte)param_1[-1] & 3;
  if (((byte)param_1[-1] & 3) == 0) {
LAB_0095c1fe:
    uVar7 = (uint)(byte)*param_1;
    puVar4 = (ushort *)((int)param_1 + 1);
    if (uVar7 < 0x10) goto code_r0x0095c20b;
  }
  else {
LAB_0095c29a:
    do {
      puVar4 = param_1;
      *pbVar3 = (byte)*puVar4;
      pbVar3 = pbVar3 + 1;
      uVar7 = uVar7 - 1;
      param_1 = (ushort *)((int)puVar4 + 1);
    } while (uVar7 != 0);
    uVar7 = (uint)*(byte *)((int)puVar4 + 1);
    puVar4 = puVar4 + 1;
  }
LAB_0095c2a7:
  if (uVar7 < 0x40) {
    if (uVar7 < 0x20) {
      if (uVar7 < 0x10) goto LAB_0095c391;
      uVar5 = uVar7 & 7;
      if (uVar5 == 0) {
        iVar6 = 0;
        for (; (byte)*puVar4 == 0; puVar4 = (ushort *)((int)puVar4 + 1)) {
          iVar6 = iVar6 + 0xff;
        }
        uVar5 = iVar6 + 7 + (uint)(byte)*puVar4;
        puVar4 = (ushort *)((int)puVar4 + 1);
      }
      param_1 = puVar4 + 1;
      if (pbVar3 + ((uVar7 & 8) * -0x800 - (uint)(*puVar4 >> 2)) == pbVar3) {
        *param_4 = (int)pbVar3 - (int)param_3;
        return -(uint)(param_1 != puVar1) & (-(uint)(param_1 < puVar1) & 0xfffffffc) - 4;
      }
      pbVar2 = pbVar3 + ((uVar7 & 8) * -0x800 - (uint)(*puVar4 >> 2)) + -0x4000;
    }
    else {
      uVar5 = uVar7 & 0x1f;
      if (uVar5 == 0) {
        iVar6 = 0;
        for (; (byte)*puVar4 == 0; puVar4 = (ushort *)((int)puVar4 + 1)) {
          iVar6 = iVar6 + 0xff;
        }
        uVar5 = iVar6 + 0x1f + (uint)(byte)*puVar4;
        puVar4 = (ushort *)((int)puVar4 + 1);
      }
      pbVar2 = pbVar3 + (-1 - (uint)(*puVar4 >> 2));
      param_1 = puVar4 + 1;
    }
    if ((5 < uVar5) && (3 < (int)pbVar3 - (int)pbVar2)) {
      *(undefined4 *)pbVar3 = *(undefined4 *)pbVar2;
      pbVar3 = pbVar3 + 4;
      pbVar2 = pbVar2 + 4;
      uVar5 = uVar5 - 2;
      do {
        *(undefined4 *)pbVar3 = *(undefined4 *)pbVar2;
        uVar5 = uVar5 - 4;
        pbVar3 = pbVar3 + 4;
        pbVar2 = pbVar2 + 4;
      } while (3 < uVar5);
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar3 = *pbVar2;
        pbVar3 = pbVar3 + 1;
        pbVar2 = pbVar2 + 1;
      }
      goto LAB_0095c28a;
    }
  }
  else {
    pbVar2 = pbVar3 + ((uint)(byte)*puVar4 * -4 - (uVar7 >> 2 & 3)) + -1;
    param_1 = (ushort *)((int)puVar4 + 1);
    uVar5 = (uVar7 >> 4) - 3;
  }
  *pbVar3 = *pbVar2;
  pbVar3[1] = pbVar2[1];
  pbVar3 = pbVar3 + 2;
  pbVar2 = pbVar2 + 2;
  do {
    *pbVar3 = *pbVar2;
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  goto LAB_0095c28a;
code_r0x0095c20b:
  if (uVar7 == 0) {
    iVar6 = 0;
    for (; (byte)*puVar4 == 0; puVar4 = (ushort *)((int)puVar4 + 1)) {
      iVar6 = iVar6 + 0xff;
    }
    uVar7 = iVar6 + 0xf + (uint)(byte)*puVar4;
    puVar4 = (ushort *)((int)puVar4 + 1);
  }
  *(undefined4 *)pbVar3 = *(undefined4 *)puVar4;
  pbVar2 = pbVar3 + 4;
  param_1 = puVar4 + 2;
  uVar7 = uVar7 - 1;
  if (uVar7 != 0) {
    if (uVar7 < 4) {
      do {
        *pbVar2 = (byte)*param_1;
        pbVar2 = pbVar2 + 1;
        param_1 = (ushort *)((int)param_1 + 1);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    else {
      do {
        *(undefined4 *)pbVar2 = *(undefined4 *)param_1;
        uVar7 = uVar7 - 4;
        pbVar2 = pbVar2 + 4;
        param_1 = param_1 + 2;
      } while (3 < uVar7);
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pbVar2 = (byte)*param_1;
        pbVar2 = pbVar2 + 1;
        param_1 = (ushort *)((int)param_1 + 1);
      }
    }
  }
  goto LAB_0095c25a;
LAB_0095c391:
  pbVar2 = pbVar3 + ((uint)(byte)*puVar4 * -4 - (uVar7 >> 2)) + -1;
  param_1 = (ushort *)((int)puVar4 + 1);
  goto LAB_0095c27f;
}


