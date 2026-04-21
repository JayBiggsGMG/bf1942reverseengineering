// Original: release
// Cleaned: release
// Address: 0x0821ABA0


/* dice::ref2::world::CompareLodSelectorTemplate::release() */

int __thiscall
dice::ref2::world::CompareLodSelectorTemplate::release(CompareLodSelectorTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (CompareLodSelectorTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x34))(this);
  }
  return iVar1;
}

