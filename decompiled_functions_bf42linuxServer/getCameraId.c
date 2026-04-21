// Original: getCameraId
// Cleaned: getCameraId
// Address: 0x081B1450


/* dice::ref2::world::Camera::getCameraId() */

undefined4 __thiscall dice::ref2::world::Camera::getCameraId(Camera *this)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(this + 0x4c) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x4c) + 0x1b8);
  }
  return uVar1;
}

