// Original: addRef
// Cleaned: addRef
// Address: 0x083B4450


/* dice::ref2::geom::SimpleGeom::addRef() */

void __thiscall dice::ref2::geom::SimpleGeom::addRef(SimpleGeom *this)

{
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return;
}

