// Original: addRef
// Cleaned: addRef
// Address: 0x085E09C0


/* dice::bf::ai::AIObjectReal::addRef() */

void __thiscall dice::bf::ai::AIObjectReal::addRef(AIObjectReal *this)

{
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return;
}

