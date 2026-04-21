// Original: release
// Cleaned: release
// Address: 0x08270690


/* dice::ref2::world::AnimatedBundleTemplate::release() */

int __thiscall dice::ref2::world::AnimatedBundleTemplate::release(AnimatedBundleTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x150) + -1;
  *(int *)(this + 0x150) = iVar1;
  if ((iVar1 == 0) && (this != (AnimatedBundleTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

