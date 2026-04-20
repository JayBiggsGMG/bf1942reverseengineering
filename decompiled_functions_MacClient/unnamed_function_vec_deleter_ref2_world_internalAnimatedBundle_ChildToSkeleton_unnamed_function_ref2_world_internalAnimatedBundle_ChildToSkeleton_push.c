/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>::push_back
 * Entry: 00818770
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,
   std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>
   >::push_back(dice::ref2::world::internalAnimatedBundle::ChildToSkeleton const&,
   Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    puVar5 = (undefined4 *)(*param_1 + uVar1 * 0xc);
    *puVar5 = uVar2;
    puVar5[1] = uVar3;
    puVar5[2] = uVar4;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


