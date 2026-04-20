// Original: release
// Cleaned: release
// Address: 0x081B0890


/* dice::ref2::world::BundleTemplate::release() */

int __thiscall dice::ref2::world::BundleTemplate::release(BundleTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x13c) + -1;
  *(int *)(this + 0x13c) = iVar1;
  if ((iVar1 == 0) && (this != (BundleTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

