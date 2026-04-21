// Original: ~ProjectileNetworkable
// Cleaned: ProjectileNetworkable
// Address: 0x082393F0


/* dice::ref2::world::ProjectileNetworkable::~ProjectileNetworkable() */

void __thiscall
dice::ref2::world::ProjectileNetworkable::~ProjectileNetworkable(ProjectileNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d91c8;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d9204;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

