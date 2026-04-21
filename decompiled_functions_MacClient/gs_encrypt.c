/*
 * Program: Battlefield 1942
 * Function: _gs_encrypt
 * Entry: 0026c104
 * Naming: semantic
 */


void _gs_encrypt(int param_1,int param_2,int param_3,short param_4)

{
  byte *pbVar1;
  short sVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  byte local_130 [304];
  
  sVar2 = 0;
  lVar7 = 0x10;
  pbVar4 = local_130;
  pbVar1 = pbVar4;
  do {
    *pbVar1 = (byte)sVar2;
    pbVar4[(short)(sVar2 + 1)] = (byte)(sVar2 + 1);
    pbVar4[(short)(sVar2 + 2)] = (byte)(sVar2 + 2);
    pbVar4[(short)(sVar2 + 3)] = (byte)(sVar2 + 3);
    pbVar4[(short)(sVar2 + 4)] = (byte)(sVar2 + 4);
    pbVar4[(short)(sVar2 + 5)] = (byte)(sVar2 + 5);
    pbVar4[(short)(sVar2 + 6)] = (byte)(sVar2 + 6);
    pbVar4[(short)(sVar2 + 7)] = (byte)(sVar2 + 7);
    pbVar1[8] = (byte)sVar2 + 8;
    pbVar4[(short)(sVar2 + 9)] = (byte)(sVar2 + 9);
    pbVar4[(short)(sVar2 + 10)] = (byte)(sVar2 + 10);
    pbVar4[(short)(sVar2 + 0xb)] = (byte)(sVar2 + 0xb);
    pbVar4[(short)(sVar2 + 0xc)] = (byte)(sVar2 + 0xc);
    pbVar4[(short)(sVar2 + 0xd)] = (byte)(sVar2 + 0xd);
    pbVar4[(short)(sVar2 + 0xe)] = (byte)(sVar2 + 0xe);
    pbVar1 = pbVar1 + 0x10;
    pbVar4[(short)(sVar2 + 0xf)] = (byte)(sVar2 + 0xf);
    sVar2 = sVar2 + 0x10;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  uVar3 = 0;
  uVar6 = 0;
  iVar5 = 0;
  do {
    uVar6 = (uint)*(byte *)(param_1 + uVar3) + uVar6 + *pbVar4 & 0xff;
    uVar3 = (uVar3 + 1) - ((int)(uVar3 + 1) / param_2) * param_2 & 0xff;
    FUN_0026bf90(pbVar4,local_130 + uVar6);
    iVar5 = iVar5 + 1;
    pbVar4 = pbVar4 + 1;
  } while (iVar5 < 0x100);
  uVar6 = 0;
  uVar3 = 0;
  for (sVar2 = 0; sVar2 < param_4; sVar2 = sVar2 + 1) {
    uVar6 = *(byte *)(param_3 + sVar2) + uVar6 + 1 & 0xff;
    pbVar1 = local_130 + uVar6;
    uVar3 = *pbVar1 + uVar3 & 0xff;
    FUN_0026bf90(pbVar1,local_130 + uVar3);
    *(byte *)(param_3 + sVar2) =
         *(byte *)(param_3 + sVar2) ^
         local_130[(byte)(((ulonglong)*pbVar1 + (ulonglong)local_130[uVar3]) * 0x1000000 >> 0x18)];
  }
  return;
}


