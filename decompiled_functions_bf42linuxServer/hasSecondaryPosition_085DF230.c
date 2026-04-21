// Original: hasSecondaryPosition
// Cleaned: hasSecondaryPosition
// Address: 0x085DF230


/* dice::bf::ai::AIObjectPrimaryShared::hasSecondaryPosition() const */

bool __thiscall
dice::bf::ai::AIObjectPrimaryShared::hasSecondaryPosition(AIObjectPrimaryShared *this)

{
  return *(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2 != 0;
}

