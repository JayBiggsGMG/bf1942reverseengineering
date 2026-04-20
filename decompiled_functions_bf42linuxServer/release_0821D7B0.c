// Original: release
// Cleaned: release
// Address: 0x0821D7B0


/* dice::ref2::world::DistLodSelectorTemplate::release() */

int __thiscall dice::ref2::world::DistLodSelectorTemplate::release(DistLodSelectorTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (DistLodSelectorTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x34))(this);
  }
  return iVar1;
}

