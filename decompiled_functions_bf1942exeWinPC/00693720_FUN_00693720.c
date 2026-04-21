// Function: FUN_00693720
// Address: 00693720


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00693720(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  float10 fVar6;
  
  iVar1 = param_2 * 0x10 + *(int *)(param_1 + 4);
  if (param_4 == 0) {
    pbVar5 = *(byte **)(iVar1 + 0xc);
  }
  else {
    pbVar5 = (byte *)(*(int *)(iVar1 + 0xc) + (uint)*(ushort *)(iVar1 + -2 + param_4 * 2) * 2);
  }
  uVar4 = 0;
  uVar2 = *pbVar5 & 0x7f;
  pbVar3 = pbVar5;
  if ((int)(uVar2 - 1) < param_3) {
    do {
      param_3 = param_3 - uVar2;
      uVar4 = uVar4 + pbVar3[1];
      pbVar3 = pbVar5 + (uVar4 & 0xffff) * 2;
      uVar2 = *pbVar3 & 0x7f;
    } while ((int)(uVar2 - 1) < param_3);
  }
  fVar6 = (float10)_DAT_008c53c8 / (float10)((1 << (*(byte *)(param_1 + 3) & 0x1f)) + -1);
  if ((char)*pbVar3 < '\0') {
    return fVar6 * (float10)(int)*(short *)(pbVar5 + (uVar4 & 0xffff) * 2 + 2);
  }
  return fVar6 * (float10)(int)*(short *)(pbVar5 + ((uVar4 & 0xffff) + param_3) * 2 + 2);
}


