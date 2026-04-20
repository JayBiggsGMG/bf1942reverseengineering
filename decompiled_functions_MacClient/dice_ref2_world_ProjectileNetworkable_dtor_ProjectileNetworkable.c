/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ProjectileNetworkable::~ProjectileNetworkable
 * Entry: 00073000
 * Naming: semantic
 */


/* dice::ref2::world::ProjectileNetworkable::~ProjectileNetworkable() */

void __thiscall
dice::ref2::world::ProjectileNetworkable::~ProjectileNetworkable(ProjectileNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f664c;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f6688;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}


