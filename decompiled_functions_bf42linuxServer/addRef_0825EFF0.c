// Original: addRef
// Cleaned: addRef
// Address: 0x0825EFF0


/* dice::ref2::world::PointResponsePhysics::addRef() */

void __thiscall dice::ref2::world::PointResponsePhysics::addRef(PointResponsePhysics *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

