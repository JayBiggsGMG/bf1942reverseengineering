// Original: addRef
// Cleaned: addRef
// Address: 0x083CA4A0


/* dice::ref2::geom::CollisionModule::addRef() */

void __thiscall dice::ref2::geom::CollisionModule::addRef(CollisionModule *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

