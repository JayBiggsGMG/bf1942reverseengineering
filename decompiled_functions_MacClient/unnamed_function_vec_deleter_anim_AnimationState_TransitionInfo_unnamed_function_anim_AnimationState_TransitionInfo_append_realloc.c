/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>::append_realloc
 * Entry: 0088331c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> >::append_realloc(unsigned long,
   dice::anim::AnimationState::TransitionInfo const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
     ::append_realloc(__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                      *param_1,ulong param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  iVar4 = grow_by(param_1,param_2);
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  pvVar5 = operator_new(iVar4 * 0x28);
  if (pvVar5 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_44 = *(int *)(param_1 + 4);
  puVar6 = (undefined8 *)((int)pvVar5 + local_44 * 0x28);
  uVar10 = *param_3;
  uVar11 = param_3[1];
  uVar12 = param_3[2];
  uVar1 = *(undefined4 *)(param_3 + 3);
  local_50 = pvVar5;
  local_48 = iVar4;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = uVar10;
      puVar6[1] = uVar11;
      puVar6[2] = uVar12;
      *(undefined4 *)(puVar6 + 3) = uVar1;
      string::string((string *)((int)puVar6 + 0x1c),(string *)((int)param_3 + 0x1c));
    }
    puVar6 = puVar6 + 5;
    local_4c = local_4c + 1;
  }
  puVar6 = *(undefined8 **)param_1;
  puVar7 = puVar6 + *(int *)(param_1 + 4) * 5;
  puVar9 = (undefined8 *)((int)local_50 + *(int *)(param_1 + 4) * 0x28);
  while (puVar6 < puVar7) {
    puVar8 = puVar9 + -5;
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = puVar7[-5];
      puVar9[-4] = puVar7[-4];
      puVar9[-3] = puVar7[-3];
      *(undefined4 *)(puVar9 + -2) = *(undefined4 *)(puVar7 + -2);
      string::string((string *)((int)puVar9 + -0xc),(string *)((int)puVar7 - 0xc));
    }
    local_44 = local_44 + -1;
    local_4c = local_4c + 1;
    puVar7 = puVar7 + -5;
    puVar9 = puVar8;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_48;
  uVar2 = *(undefined4 *)param_1;
  *(void **)param_1 = local_50;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_4c;
  local_50 = (void *)uVar2;
  local_4c = uVar3;
  local_48 = uVar1;
  __vec_deleter_helper<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
              *)&local_50);
  return;
}


