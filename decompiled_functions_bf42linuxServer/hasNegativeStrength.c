// Original: hasNegativeStrength
// Cleaned: hasNegativeStrength
// Address: 0x08651A20


/* dice::bf::ai::AreaAssignment::hasNegativeStrength() */

undefined4 __thiscall dice::bf::ai::AreaAssignment::hasNegativeStrength(AreaAssignment *this)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      if (*(float *)(*(int *)(this + 0x2c) + iVar1 * 4) < 0.0) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x44));
  }
  return 0;
}

