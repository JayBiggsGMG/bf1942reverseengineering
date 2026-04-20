// Original: release
// Cleaned: release
// Address: 0x0821A000


/* dice::ref2::world::CompareLodSelector::release() */

int __thiscall dice::ref2::world::CompareLodSelector::release(CompareLodSelector *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1c) + -1;
  *(int *)(this + 0x1c) = iVar1;
  if ((iVar1 == 0) && (this != (CompareLodSelector *)0x0)) {
    (**(code **)(*(int *)this + 0x24))(this);
  }
  return iVar1;
}

