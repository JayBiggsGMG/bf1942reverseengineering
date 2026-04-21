// Original: release
// Cleaned: release
// Address: 0x0821CA10


/* dice::ref2::world::DistCompareLodSelectorTemplate2::release() */

int __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::release(DistCompareLodSelectorTemplate2 *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (DistCompareLodSelectorTemplate2 *)0x0)) {
    (**(code **)(*(int *)this + 0x40))(this);
  }
  return iVar1;
}

