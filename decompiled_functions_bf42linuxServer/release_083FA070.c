// Original: release
// Cleaned: release
// Address: 0x083FA070


/* dice::ref2::io::ControlMap::release() */

int __thiscall dice::ref2::io::ControlMap::release(ControlMap *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ControlMap *)0x0)) {
    (**(code **)(*(int *)this + 0x74))(this);
  }
  return iVar1;
}

