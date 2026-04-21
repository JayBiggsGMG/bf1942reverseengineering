/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::setViewMode
 * Entry: 0016a310
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::setViewMode(dice::ref2::world::CameraViewMode,
   dice::ref2::world::IObject*, __bool8) */

ulonglong dice::ref2::world::FreeCamera::setViewMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x158) = 0;
  return (ulonglong)(LZCOUNT(param_2) << 0x20) >> 0x25;
}


