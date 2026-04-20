// Original: addRef
// Cleaned: addRef
// Address: 0x085E1B10


/* dice::bf::ai::AIObjectSecondaryShared::addRef() */

void __thiscall dice::bf::ai::AIObjectSecondaryShared::addRef(AIObjectSecondaryShared *this)

{
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  return;
}

