/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>::push_back
 * Entry: 00818920
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>
   >::push_back(dice::ref2::world::AnimatedBundleTemplate::BoneInfo const&, Metrowerks::int2type<1>)
    */

void std::
     __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    puVar6 = (undefined4 *)(*param_1 + uVar1 * 0x20);
    uVar5 = param_2[3];
    *puVar6 = uVar2;
    uVar2 = param_2[4];
    puVar6[1] = uVar3;
    uVar3 = param_2[5];
    puVar6[2] = uVar4;
    uVar4 = param_2[6];
    puVar6[3] = uVar5;
    uVar5 = param_2[7];
    puVar6[4] = uVar2;
    puVar6[5] = uVar3;
    puVar6[6] = uVar4;
    puVar6[7] = uVar5;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


