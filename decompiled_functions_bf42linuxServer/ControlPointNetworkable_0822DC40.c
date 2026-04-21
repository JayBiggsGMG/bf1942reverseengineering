// Original: ~ControlPointNetworkable
// Cleaned: ControlPointNetworkable
// Address: 0x0822DC40


/* dice::ref2::world::ControlPointNetworkable::~ControlPointNetworkable() */

void __thiscall
dice::ref2::world::ControlPointNetworkable::~ControlPointNetworkable(ControlPointNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d8708;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8744;
  if (*(int *)(this + 0x4c) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] != (ControlPointNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

