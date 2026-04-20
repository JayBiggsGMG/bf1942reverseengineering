/*
 * Program: BF1942_r.exe
 * Function: FUN_00768138
 * Entry: 00768138
 * Naming: address-based
 */


float10 FUN_00768138(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  int in_ECX;
  byte *pbVar5;
  uint uVar6;
  
  iVar3 = param_1 * 0x10 + *(int *)(in_ECX + 4);
  if (param_3 == 0) {
    pbVar4 = *(byte **)(iVar3 + 0xc);
  }
  else {
    pbVar4 = (byte *)(*(int *)(iVar3 + 0xc) + (uint)*(ushort *)(iVar3 + -2 + param_3 * 2) * 2);
  }
  uVar6 = 0;
  bVar1 = *pbVar4;
  pbVar5 = pbVar4;
  while ((int)((bVar1 & 0x7f) - 1) < param_2) {
    param_2 = param_2 - (bVar1 & 0x7f);
    uVar6 = uVar6 + pbVar5[1];
    pbVar5 = pbVar4 + (uVar6 & 0xffff) * 2;
    bVar1 = *pbVar5;
  }
  if ((*pbVar5 & 0x80) == 0) {
    sVar2 = *(short *)(pbVar4 + ((uVar6 & 0xffff) + param_2) * 2 + 2);
  }
  else {
    sVar2 = *(short *)(pbVar4 + (uVar6 & 0xffff) * 2 + 2);
  }
  return ((float10)1.0 / (float10)((1 << (*(byte *)(in_ECX + 3) & 0x1f)) + -1)) *
         (float10)(int)sVar2;
}


