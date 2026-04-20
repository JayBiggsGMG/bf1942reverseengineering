// Original: addRef
// Cleaned: addRef
// Address: 0x083BA0C0


/* dice::ref2::geom::SkidMarkTemplate::addRef() */

void __thiscall dice::ref2::geom::SkidMarkTemplate::addRef(SkidMarkTemplate *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

