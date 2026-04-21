/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::hasSecondaryPosition
 * Entry: 0065dabc
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::hasSecondaryPosition() const */

ulonglong __thiscall
dice::bf::ai::AIObjectPrimaryShared::hasSecondaryPosition(AIObjectPrimaryShared *this)

{
  return ((-(ulonglong)*(uint *)(this + 0x40) | (ulonglong)*(uint *)(this + 0x40)) << 0x20) >> 0x3f;
}


