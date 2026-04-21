// Original: addRef
// Cleaned: addRef
// Address: 0x083B4350


/* dice::ref2::geom::SimpleGeomTemplate::addRef() */

void __thiscall dice::ref2::geom::SimpleGeomTemplate::addRef(SimpleGeomTemplate *this)

{
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return;
}

