// Original: ~ObjectiveNetworkable
// Cleaned: ObjectiveNetworkable
// Address: 0x08238820


/* dice::ref2::world::ObjectiveNetworkable::~ObjectiveNetworkable() */

void __thiscall
dice::ref2::world::ObjectiveNetworkable::~ObjectiveNetworkable(ObjectiveNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d9088;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d90c4;
  if (*(int *)(this + 0x4c) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
  }
  *(undefined4 *)(this + 0x4c) = 0;
  if (this[0x1c] != (ObjectiveNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

