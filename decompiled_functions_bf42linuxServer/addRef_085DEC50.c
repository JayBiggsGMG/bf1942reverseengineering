// Original: addRef
// Cleaned: addRef
// Address: 0x085DEC50


/* dice::bf::ai::AIObjectPrimaryReal::addRef() */

void __thiscall dice::bf::ai::AIObjectPrimaryReal::addRef(AIObjectPrimaryReal *this)

{
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
  return;
}

