// Original: addRef
// Cleaned: addRef
// Address: 0x08218CE0


/* dice::ref2::world::LensFlareGeom::addRef() */

void __thiscall dice::ref2::world::LensFlareGeom::addRef(LensFlareGeom *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

