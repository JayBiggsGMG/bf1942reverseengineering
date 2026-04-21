// Original: release
// Cleaned: release
// Address: 0x0817AF20


/* dice::ref2::world::Armor::release() */

int __thiscall dice::ref2::world::Armor::release(Armor *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (Armor *)0x0)) {
    (**(code **)(*(int *)this + 0x134))(this);
  }
  return iVar1;
}

