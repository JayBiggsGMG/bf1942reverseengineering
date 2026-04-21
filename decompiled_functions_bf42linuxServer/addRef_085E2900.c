// Original: addRef
// Cleaned: addRef
// Address: 0x085E2900


/* dice::bf::ai::AIObjectShared::addRef() */

void __thiscall dice::bf::ai::AIObjectShared::addRef(AIObjectShared *this)

{
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return;
}

