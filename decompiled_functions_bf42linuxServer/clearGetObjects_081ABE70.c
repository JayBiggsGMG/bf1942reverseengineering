// Original: clearGetObjects
// Cleaned: clearGetObjects
// Address: 0x081ABE70


/* dice::ref2::world::QuadTreeCuller::clearGetObjects() */

void __thiscall dice::ref2::world::QuadTreeCuller::clearGetObjects(QuadTreeCuller *this)

{
  *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
  return;
}

