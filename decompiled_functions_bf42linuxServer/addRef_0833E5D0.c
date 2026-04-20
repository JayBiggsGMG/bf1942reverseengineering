// Original: addRef
// Cleaned: addRef
// Address: 0x0833E5D0


/* dice::ref2::animationTools::AnimModule::addRef() */

void __thiscall dice::ref2::animationTools::AnimModule::addRef(AnimModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

