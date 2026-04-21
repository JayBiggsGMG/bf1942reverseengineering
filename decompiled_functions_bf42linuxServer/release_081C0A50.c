// Original: release
// Cleaned: release
// Address: 0x081C0A50


/* dice::ref2::world::FreeCameraTemplate::release() */

int __thiscall dice::ref2::world::FreeCameraTemplate::release(FreeCameraTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x150) + -1;
  *(int *)(this + 0x150) = iVar1;
  if ((iVar1 == 0) && (this != (FreeCameraTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

