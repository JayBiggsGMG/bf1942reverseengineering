// Original: closeWheelTrack
// Cleaned: closeWheelTrack
// Address: 0x082158D0


/* dice::ref2::world::WheelTrackDB::closeWheelTrack(dice::ref2::Vec3&, dice::ref2::Vec3&, int,
   float, dice::ref2::world::IObject*) */

void dice::ref2::world::WheelTrackDB::closeWheelTrack
               (Vec3 *param_1,Vec3 *param_2,int param_3,float param_4,IObject *param_5)

{
  int in_stack_00000018;
  
  if ((param_1[0xc] != (Vec3)0x0) && (in_stack_00000018 != 0)) {
    *(undefined1 *)(in_stack_00000018 + 0x110) = 1;
  }
  return;
}

