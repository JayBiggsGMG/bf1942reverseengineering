// Original: hasSecondaryPosition
// Cleaned: hasSecondaryPosition
// Address: 0x085DE470


/* dice::bf::ai::AIObjectPrimaryReal::hasSecondaryPosition() const */

bool __thiscall dice::bf::ai::AIObjectPrimaryReal::hasSecondaryPosition(AIObjectPrimaryReal *this)

{
  return *(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2 != 0;
}

