// Original: release
// Cleaned: release
// Address: 0x081B8920


/* dice::ref2::world::FreeCamera::release() */

int __thiscall dice::ref2::world::FreeCamera::release(FreeCamera *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x110) + -1;
  *(int *)(this + 0x110) = iVar1;
  if ((iVar1 == 0) && (this != (FreeCamera *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

