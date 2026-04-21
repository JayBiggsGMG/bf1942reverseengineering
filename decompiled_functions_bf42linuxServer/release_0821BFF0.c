// Original: release
// Cleaned: release
// Address: 0x0821BFF0


/* dice::ref2::world::DistCompareLodSelectorTemplate::release() */

int __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::release(DistCompareLodSelectorTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (DistCompareLodSelectorTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x38))(this);
  }
  return iVar1;
}

