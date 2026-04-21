// Original: release
// Cleaned: release
// Address: 0x0821B660


/* dice::ref2::world::DistCompareLodSelector2::release() */

int __thiscall dice::ref2::world::DistCompareLodSelector2::release(DistCompareLodSelector2 *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1c) + -1;
  *(int *)(this + 0x1c) = iVar1;
  if ((iVar1 == 0) && (this != (DistCompareLodSelector2 *)0x0)) {
    (**(code **)(*(int *)this + 0x24))(this);
  }
  return iVar1;
}

