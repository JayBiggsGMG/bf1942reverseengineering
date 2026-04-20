// Original: release
// Cleaned: release
// Address: 0x0829C110


/* dice::ref2::world::HandFireArms::release() */

int __thiscall dice::ref2::world::HandFireArms::release(HandFireArms *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x2ac) + -1;
  *(int *)(this + 0x2ac) = iVar1;
  if ((iVar1 == 0) && (this != (HandFireArms *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

