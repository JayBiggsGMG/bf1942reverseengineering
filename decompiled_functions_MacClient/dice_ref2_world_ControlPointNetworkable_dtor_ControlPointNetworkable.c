/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointNetworkable::~ControlPointNetworkable
 * Entry: 00069398
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointNetworkable::~ControlPointNetworkable() */

void __thiscall
dice::ref2::world::ControlPointNetworkable::~ControlPointNetworkable(ControlPointNetworkable *this)

{
  *(undefined ***)this = &PTR_addRef_008f5f44;
  *(undefined ***)(this + 0x34) = &PTR_addRef_008f5f80;
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))();
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return;
}


