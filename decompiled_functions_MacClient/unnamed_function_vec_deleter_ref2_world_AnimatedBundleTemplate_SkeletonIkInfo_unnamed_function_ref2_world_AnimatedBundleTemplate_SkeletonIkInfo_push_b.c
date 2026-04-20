/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>::push_back
 * Entry: 0081881c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>
   >::push_back(dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo const&,
   Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
     ::push_back(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar1 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar3 = *(undefined4 *)(param_2 + 2);
    uVar4 = *(undefined4 *)(param_2 + 4);
    puVar6 = (undefined2 *)(uVar2 * 0x58 + *param_1);
    *puVar6 = uVar1;
    uVar5 = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(puVar6 + 2) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(puVar6 + 4) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 10);
    *(undefined4 *)(puVar6 + 6) = uVar5;
    uVar8 = *(undefined8 *)(param_2 + 0xc);
    *(undefined4 *)(puVar6 + 8) = uVar3;
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    *(undefined4 *)(puVar6 + 10) = uVar4;
    uVar9 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(puVar6 + 0xc) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(puVar6 + 0x10) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(puVar6 + 0x14) = uVar9;
    uVar9 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(puVar6 + 0x18) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(puVar6 + 0x1c) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(puVar6 + 0x20) = uVar9;
    *(undefined8 *)(puVar6 + 0x24) = uVar8;
    *(undefined8 *)(puVar6 + 0x28) = uVar7;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


