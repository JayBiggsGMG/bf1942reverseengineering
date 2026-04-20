// Original: addRef
// Cleaned: addRef
// Address: 0x085E1350


/* dice::bf::ai::AIObjectSecondaryReal::addRef() */

void __thiscall dice::bf::ai::AIObjectSecondaryReal::addRef(AIObjectSecondaryReal *this)

{
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
  return;
}

