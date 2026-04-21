// Original: release
// Cleaned: release
// Address: 0x081B4890


/* dice::ref2::world::Camera::release() */

int __thiscall dice::ref2::world::Camera::release(Camera *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x148) + -1;
  *(int *)(this + 0x148) = iVar1;
  if ((iVar1 == 0) && (this != (Camera *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

