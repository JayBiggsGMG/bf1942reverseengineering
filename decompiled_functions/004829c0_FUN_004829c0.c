// Function: FUN_004829c0
// Address: 004829c0


/* WARNING: Removing unreachable block (ram,0x00482aab) */
/* WARNING: Removing unreachable block (ram,0x00482a62) */
/* WARNING: Removing unreachable block (ram,0x00482a0a) */
/* WARNING: Removing unreachable block (ram,0x00482a7c) */

void __fastcall FUN_004829c0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  byte local_100 [256];
  
  sVar7 = 0;
  pbVar4 = local_100;
  do {
    *pbVar4 = (byte)sVar7;
    sVar7 = sVar7 + 1;
    pbVar4 = pbVar4 + 1;
  } while (sVar7 < 0x100);
  uVar6 = 0;
  uVar3 = 0;
  pbVar4 = local_100;
  iVar8 = 0x100;
  do {
    uVar5 = uVar6 & 0xff;
    bVar1 = *pbVar4;
    uVar6 = (uint)((longlong)(ulonglong)(uVar5 + 1) % (longlong)param_2);
    uVar3 = (uint)*pbVar4 + uVar3 + *(byte *)(uVar5 + param_1) & 0xff;
    *pbVar4 = local_100[uVar3];
    pbVar4 = pbVar4 + 1;
    iVar8 = iVar8 + -1;
    local_100[uVar3] = bVar1;
  } while (iVar8 != 0);
  sVar7 = 0;
  if (0 < param_4) {
    uVar3 = 0;
    uVar6 = 0;
    iVar8 = 0;
    do {
      bVar1 = *(byte *)(iVar8 + param_3);
      uVar3 = bVar1 + 1 + uVar3 & 0xff;
      uVar6 = local_100[uVar3] + uVar6 & 0xff;
      bVar2 = local_100[uVar3];
      local_100[uVar3] = local_100[uVar6];
      local_100[uVar6] = bVar2;
      sVar7 = sVar7 + 1;
      *(byte *)(iVar8 + param_3) =
           local_100[(uint)local_100[uVar3] + (uint)local_100[uVar6] & 0x800000ff] ^ bVar1;
      iVar8 = (int)sVar7;
    } while (iVar8 < param_4);
  }
  return;
}


