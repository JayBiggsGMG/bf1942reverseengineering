// Original: calculateEffectiveStrengths
// Cleaned: calculateEffectiveStrengths
// Address: 0x08651600


/* dice::bf::ai::AreaAssignment::calculateEffectiveStrengths() */

void __thiscall dice::bf::ai::AreaAssignment::calculateEffectiveStrengths(AreaAssignment *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      fVar1 = *(float *)(*(int *)(this + 0xc) + iVar3 * 4);
      if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) ||
         (iVar2 = *(int *)(*(int *)(this + 0x24) + iVar3 * 4), iVar2 == 0)) {
        *(undefined4 *)(*(int *)this + iVar3 * 4) = 0;
      }
      else {
        *(float *)(*(int *)this + iVar3 * 4) = fVar1 / (float)iVar2;
      }
      fVar1 = *(float *)(*(int *)(this + 8) + iVar3 * 4);
      if (((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) ||
         (iVar2 = *(int *)(*(int *)(this + 0x28) + iVar3 * 4), iVar2 == 0)) {
        *(undefined4 *)(*(int *)(this + 4) + iVar3 * 4) = 0;
      }
      else {
        *(float *)(*(int *)(this + 4) + iVar3 * 4) = fVar1 / (float)iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x44));
  }
  this[0x48] = (AreaAssignment)0x1;
  return;
}

