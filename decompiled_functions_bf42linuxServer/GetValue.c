// Original: GetValue
// Cleaned: GetValue
// Address: 0x08336DA0


/* dice::anim::CompressedAnim::GetValue(int, int, int) */

uint __thiscall
dice::anim::CompressedAnim::GetValue(CompressedAnim *this,int param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  ushort unaff_SI;
  byte *pbVar5;
  uint uVar6;
  
  iVar3 = param_1 * 0x10 + *(int *)(this + 4);
  if (param_3 == 0) {
    pbVar5 = *(byte **)(iVar3 + 0xc);
  }
  else {
    pbVar5 = (byte *)(*(int *)(iVar3 + 0xc) + (uint)*(ushort *)(iVar3 + -2 + param_3 * 2) * 2);
  }
  uVar6 = (uint)unaff_SI;
  uVar4 = *pbVar5 & 0xffffff7f;
  pbVar2 = pbVar5;
  if ((int)(uVar4 - 1) < param_2) {
    do {
      param_2 = param_2 - uVar4;
      uVar1 = (short)(uVar6 >> 0x10) + (ushort)pbVar2[1];
      uVar6 = CONCAT22(uVar1,(short)uVar6);
      uVar4 = pbVar5[(uint)uVar1 * 2] & 0x7f;
      pbVar2 = pbVar5 + (uint)uVar1 * 2;
    } while ((int)(uVar4 - 1) < param_2);
  }
  return uVar6;
}

