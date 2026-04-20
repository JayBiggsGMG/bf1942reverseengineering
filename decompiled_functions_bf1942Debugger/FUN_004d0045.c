/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0045
 * Entry: 004d0045
 * Naming: address-based
 */


void FUN_004d0045(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  short sVar6;
  int in_ECX;
  int in_EDX;
  uint uVar7;
  uint uVar8;
  byte local_114 [256];
  int local_14;
  byte *local_10;
  int local_c;
  byte local_5;
  
  uVar7 = 0;
  sVar6 = 0;
  pbVar4 = local_114;
  local_14 = in_ECX;
  local_10 = (byte *)in_EDX;
  do {
    *pbVar4 = (byte)sVar6;
    sVar6 = sVar6 + 1;
    pbVar4 = pbVar4 + 1;
  } while (sVar6 < 0x100);
  local_5 = 0;
  pbVar4 = local_114;
  local_c = 0x100;
  do {
    uVar7 = ((uint)*pbVar4 + uVar7 + *(byte *)((uint)local_5 + local_14)) % 0x100;
    bVar2 = *pbVar4;
    local_5 = (byte)((longlong)(ulonglong)(local_5 + 1) % (longlong)(int)local_10);
    *pbVar4 = local_114[uVar7];
    pbVar4 = pbVar4 + 1;
    iVar5 = local_c + -1;
    local_c = iVar5;
    local_114[uVar7] = bVar2;
  } while (iVar5 != 0);
  iVar5 = 0;
  local_c = 0;
  if (0 < param_2) {
    uVar7 = 0;
    uVar8 = 0;
    do {
      local_10 = (byte *)(iVar5 + param_1);
      uVar7 = (*(byte *)(iVar5 + param_1) + 1 + uVar7) % 0x100;
      pbVar4 = local_114 + uVar7;
      uVar8 = (*pbVar4 + uVar8) % 0x100;
      local_5 = *pbVar4;
      pbVar1 = local_114 + uVar8;
      *pbVar4 = *pbVar1;
      *pbVar1 = local_5;
      local_c = local_c + 1;
      iVar3 = local_c;
      *local_10 = local_114[((uint)*pbVar4 + (uint)*pbVar1) % 0x100] ^ *local_10;
      iVar5 = (int)(short)local_c;
      local_c = iVar3;
    } while (iVar5 < param_2);
  }
  return;
}


