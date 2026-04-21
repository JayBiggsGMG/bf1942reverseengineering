// Original: addRef
// Cleaned: addRef
// Address: 0x085DF730


/* dice::bf::ai::AIObjectPrimaryShared::addRef() */

void __thiscall dice::bf::ai::AIObjectPrimaryShared::addRef(AIObjectPrimaryShared *this)

{
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  return;
}

