/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::useAsBone
 * Entry: 000ca078
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundleTemplate::useAsBone(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::useAsBone(AnimatedBundleTemplate *this,Vec3 *param_1)

{
  uint local_40;
  int local_30 [2];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_30[0] = (**(code **)(*(int *)this + 0xa4))();
  local_28 = *(float *)param_1;
  local_30[0] = local_30[0] + -1;
  local_24 = *(float *)(param_1 + 4);
  local_20 = *(float *)(param_1 + 8);
  local_30[1] = 0xffffffff;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_40 = (uint)local_40._1_3_;
  std::
  __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
  ::push_back((longlong)(int)this + 0x1ac,local_30,local_40);
  return;
}


