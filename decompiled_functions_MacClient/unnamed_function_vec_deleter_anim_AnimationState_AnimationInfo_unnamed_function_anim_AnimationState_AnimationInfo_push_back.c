/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>::push_back
 * Entry: 00882860
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::AnimationState::AnimationInfo,
   std::allocator<dice::anim::AnimationState::AnimationInfo>
   >::push_back(dice::anim::AnimationState::AnimationInfo const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint local_10;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    uVar3 = *param_2;
    param_1[1] = param_1[1] + 1;
    uVar2 = param_2[1];
    uVar1 = *(undefined1 *)(param_2 + 2);
    puVar4 = (undefined4 *)(*param_1 + (param_1[1] + -1) * 0xc);
    *puVar4 = uVar3;
    puVar4[1] = uVar2;
    *(undefined1 *)(puVar4 + 2) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


