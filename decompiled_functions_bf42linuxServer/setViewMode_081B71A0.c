// Original: setViewMode
// Cleaned: setViewMode
// Address: 0x081B71A0


/* dice::ref2::world::FreeCamera::setViewMode(dice::ref2::world::CameraViewMode,
   dice::ref2::world::IObject*, bool) */

bool dice::ref2::world::FreeCamera::setViewMode(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x148) = 0;
  return param_2 == 0;
}

