// Original: ~ControlPointNetworkable
// Cleaned: ControlPointNetworkable
// Address: 0x0822DBC0


/* dice::ref2::world::ControlPointNetworkable::~ControlPointNetworkable() */

void __thiscall
dice::ref2::world::ControlPointNetworkable::~ControlPointNetworkable(ControlPointNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_086d8708;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8744;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
              (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}

