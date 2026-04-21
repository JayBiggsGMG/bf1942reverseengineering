/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::resetTempCamera
 * Entry: 001678e0
 * Naming: semantic
 */


/* dice::ref2::world::Camera::resetTempCamera() */

void __thiscall dice::ref2::world::Camera::resetTempCamera(Camera *this)

{
  (**(code **)(*(int *)this + 0x128))();
  (**(code **)(*(int *)this + 0x100))(this,3,0,0);
  *(float *)(this + 0x158) = -1.0;
  return;
}


