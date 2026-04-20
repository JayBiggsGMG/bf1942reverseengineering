// Original: ~FireArmsNetworkable
// Cleaned: FireArmsNetworkable
// Address: 0x0822FC50


/* dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable() */

void __thiscall
dice::ref2::world::FireArmsNetworkable::~FireArmsNetworkable(FireArmsNetworkable *this)

{
  undefined4 in_EAX;
  
  *(undefined ***)this = &PTR_addRef_086d8848;
  *(undefined ***)(this + 0x34) = &PTR_addRef_086d8884;
  if (*(int *)(this + 0x4c) != 0) {
    in_EAX = (**(code **)(*NetworkableBase::mUpdateMemoryPool + 0x10))
                       (NetworkableBase::mUpdateMemoryPool,*(int *)(this + 0x4c));
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (this[0x1c] != (FireArmsNetworkable)0x0) {
    (**(code **)(*NetworkableBase::mMemoryPool + 0x10))
              (NetworkableBase::mMemoryPool,this,in_EAX,in_EAX);
    return;
  }
  Malloc::free(this);
  return;
}

