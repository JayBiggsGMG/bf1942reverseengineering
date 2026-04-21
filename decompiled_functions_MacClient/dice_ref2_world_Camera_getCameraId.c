/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::getCameraId
 * Entry: 00163608
 * Naming: semantic
 */


/* dice::ref2::world::Camera::getCameraId() */

undefined4 __thiscall dice::ref2::world::Camera::getCameraId(Camera *this)

{
  if (*(int *)(this + 0x4c) != 0) {
    return *(undefined4 *)(*(int *)(this + 0x4c) + 0x1f8);
  }
  return 0;
}


