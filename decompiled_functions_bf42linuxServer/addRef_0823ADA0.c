// Original: addRef
// Cleaned: addRef
// Address: 0x0823ADA0


/* dice::ref2::world::ProjectileNetworkable::addRef() */

void __thiscall dice::ref2::world::ProjectileNetworkable::addRef(ProjectileNetworkable *this)

{
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

