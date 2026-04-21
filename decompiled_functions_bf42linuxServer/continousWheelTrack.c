// Original: continousWheelTrack
// Cleaned: continousWheelTrack
// Address: 0x08215880


/* dice::ref2::world::WheelTrackDB::continousWheelTrack(dice::ref2::Vec3&, dice::ref2::Vec3&, int,
   float, dice::ref2::world::IObject*) */

undefined1 __regparm1
dice::ref2::world::WheelTrackDB::continousWheelTrack
          (Vec3 *param_1,Vec3 *param_2,int param_3,float param_4,IObject *param_5)

{
  undefined1 uVar1;
  int in_stack_00000018;
  
  if ((param_2[0xc] == (Vec3)0x0) || (in_stack_00000018 == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_stack_00000018 + 0x114) + 0x34))
                      (*(int **)(in_stack_00000018 + 0x114),in_stack_00000018 + 0x104,param_3,
                       param_4,param_5);
  }
  return uVar1;
}

