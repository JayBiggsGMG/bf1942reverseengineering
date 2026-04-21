/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>::assign<dice::anim::AnimationState::TransitionInfo_const*>
 * Entry: 00882300
 * Naming: semantic
 */


/* void std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo>
   >::assign<dice::anim::AnimationState::TransitionInfo
   const*>(dice::anim::AnimationState::TransitionInfo const*,
   dice::anim::AnimationState::TransitionInfo const*, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
     ::assign<dice::anim::AnimationState::TransitionInfo_const*>
               (__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                *param_1,undefined8 *param_2,undefined8 *param_3)

{
  __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
  *p_Var2;
  ulonglong uVar1;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint local_20;
  uint local_1c [7];
  
  local_1c[0] = ((int)param_3 - (int)param_2) / 0x28;
  if (*(uint *)(param_1 + 8) < local_1c[0]) {
    reallocate_nocopy(param_1,local_1c[0]);
    puVar4 = *(undefined8 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 5) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *param_2;
        puVar4[1] = param_2[1];
        puVar4[2] = param_2[2];
        *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_2 + 3);
        string::string((string *)((int)puVar4 + 0x1c),(string *)((int)param_2 + 0x1c));
      }
      puVar4 = puVar4 + 5;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  else {
    if (*(uint *)(param_1 + 4) < local_1c[0]) {
      p_Var2 = param_1 + 4;
    }
    else {
      p_Var2 = (__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                *)local_1c;
    }
    puVar4 = *(undefined8 **)param_1;
    puVar5 = param_2 + *(uint *)p_Var2 * 5;
    for (; param_2 < puVar5; param_2 = param_2 + 5) {
      *puVar4 = *param_2;
      uVar6 = param_2[2];
      puVar4[1] = param_2[1];
      puVar4[2] = uVar6;
      *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_2 + 3);
      string::assign((string *)((int)puVar4 + 0x1c),(string *)((int)param_2 + 0x1c));
      puVar4 = puVar4 + 5;
    }
    uVar3 = (ulonglong)*(uint *)(param_1 + 4);
    uVar1 = (ulonglong)local_1c[0];
    if (uVar1 < uVar3) {
      local_20 = (uint)local_20._1_3_;
      erase_at_end(param_1,uVar3 - uVar1,local_20);
    }
    else if (uVar3 < uVar1) {
      local_1c[0] = local_1c[0] - *(uint *)(param_1 + 4);
      while (local_1c[0] != 0) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = *puVar5;
          puVar4[1] = puVar5[1];
          puVar4[2] = puVar5[2];
          *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar5 + 3);
          string::string((string *)((int)puVar4 + 0x1c),(string *)((int)puVar5 + 0x1c));
        }
        puVar5 = puVar5 + 5;
        puVar4 = puVar4 + 5;
        local_1c[0] = local_1c[0] + -1;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
    }
  }
  return;
}


