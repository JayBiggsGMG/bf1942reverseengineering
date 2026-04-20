/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e4d7
 * Entry: 0093e4d7
 * Naming: address-based
 */


int FUN_0093e4d7(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  
  uVar2 = 8;
  if (((param_3 < 9) && (uVar2 = param_3, param_3 == 0)) || (7 < param_2)) {
    return 0;
  }
  if (8 < param_2 + uVar2) {
    uVar2 = 8 - param_2;
  }
  bVar5 = false;
  iVar1 = 0;
  bVar6 = true;
  pbVar3 = (byte *)(param_1 + param_2);
  pbVar4 = &DAT_00bc99c4 + param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar6 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar1 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  }
  return iVar1;
}


