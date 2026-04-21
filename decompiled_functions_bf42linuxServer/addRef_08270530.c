// Original: addRef
// Cleaned: addRef
// Address: 0x08270530


/* dice::ref2::world::AnimatedBundle::addRef() */

void __thiscall dice::ref2::world::AnimatedBundle::addRef(AnimatedBundle *this)

{
  *(int *)(this + 0x108) = *(int *)(this + 0x108) + 1;
  return;
}

