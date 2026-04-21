// Original: addRef
// Cleaned: addRef
// Address: 0x083BA150


/* dice::ref2::geom::SkidMark::addRef() */

void __thiscall dice::ref2::geom::SkidMark::addRef(SkidMark *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

