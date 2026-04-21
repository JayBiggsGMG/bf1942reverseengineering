// Original: ~ObjectiveNetworkable
// Cleaned: ObjectiveNetworkable
// Address: 0x082387D0


/* dice::ref2::world::ObjectiveNetworkable::~ObjectiveNetworkable() */

void __thiscall
dice::ref2::world::ObjectiveNetworkable::~ObjectiveNetworkable(ObjectiveNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d9088;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d90c4;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
  }
  *(undefined4 *)(this + 0x4c) = 0;
  return;
}

