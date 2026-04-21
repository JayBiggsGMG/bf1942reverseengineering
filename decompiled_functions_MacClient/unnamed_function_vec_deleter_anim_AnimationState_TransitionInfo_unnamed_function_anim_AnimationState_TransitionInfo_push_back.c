/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>::push_back
 * Entry: 00882788
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo>
   >::push_back(dice::anim::AnimationState::TransitionInfo const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
     ::push_back(int *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar2 = (undefined8 *)(*param_1 + param_1[1] * 0x28);
    if (puVar2 != (undefined8 *)0x0) {
      uVar4 = param_2[1];
      *puVar2 = *param_2;
      uVar3 = param_2[2];
      puVar2[1] = uVar4;
      uVar1 = *(undefined4 *)(param_2 + 3);
      puVar2[2] = uVar3;
      *(undefined4 *)(puVar2 + 3) = uVar1;
      string::string((string *)((int)puVar2 + 0x1c),(string *)((int)param_2 + 0x1c));
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


