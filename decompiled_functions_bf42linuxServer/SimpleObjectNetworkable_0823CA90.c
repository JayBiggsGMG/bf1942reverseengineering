// Original: ~SimpleObjectNetworkable
// Cleaned: SimpleObjectNetworkable
// Address: 0x0823CA90


/* dice::ref2::world::SimpleObjectNetworkable::~SimpleObjectNetworkable() */

void __thiscall
dice::ref2::world::SimpleObjectNetworkable::~SimpleObjectNetworkable(SimpleObjectNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d9308;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d9344;
  if (*(int *)(this + 0x54) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  if (this[0x1c] != (SimpleObjectNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

