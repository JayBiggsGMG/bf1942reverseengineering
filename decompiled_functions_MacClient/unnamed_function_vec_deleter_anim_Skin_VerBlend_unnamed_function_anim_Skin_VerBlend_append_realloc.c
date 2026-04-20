/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::append_realloc
 * Entry: 00885d04
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend>
   >::append_realloc(unsigned long, dice::anim::Skin::VerBlend const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
     append_realloc(__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
                    *param_1,ulong param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint local_40;
  uint local_3c;
  void *local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar6 = grow_by(param_1,param_2);
  local_38 = (void *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  pvVar7 = operator_new(iVar6 * 0x18);
  if (pvVar7 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_2c = *(int *)(param_1 + 4);
  puVar8 = (undefined4 *)((int)pvVar7 + local_2c * 0x18);
  local_38 = pvVar7;
  local_30 = iVar6;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (puVar8 != (undefined4 *)0x0) {
      uVar1 = param_3[4];
      *puVar8 = *param_3;
      uVar3 = param_3[2];
      puVar8[1] = param_3[1];
      uVar2 = param_3[3];
      puVar8[2] = uVar3;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      local_40 = local_40 & 0xffffff;
      __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
      ::init<dice::anim::Skin::BoneInfluense_const*>
                (puVar8 + 3,(ulonglong)uVar2,(ulonglong)uVar2 + (ulonglong)uVar1 * 0x12,local_40);
    }
    puVar8 = puVar8 + 6;
    local_34 = local_34 + 1;
  }
  puVar8 = *(undefined4 **)param_1;
  puVar11 = puVar8 + *(int *)(param_1 + 4) * 6;
  puVar10 = (undefined4 *)((int)local_38 + *(int *)(param_1 + 4) * 0x18);
  while (puVar8 < puVar11) {
    puVar9 = puVar10 + -6;
    if (puVar9 != (undefined4 *)0x0) {
      uVar3 = puVar11[-5];
      *puVar9 = puVar11[-6];
      puVar10[-5] = uVar3;
      puVar10[-4] = puVar11[-4];
      puVar10[-3] = 0;
      puVar10[-2] = 0;
      puVar10[-1] = 0;
      local_3c = local_3c & 0xffffff;
      __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
      ::init<dice::anim::Skin::BoneInfluense_const*>
                (puVar10 + -3,(ulonglong)(uint)puVar11[-3],
                 (ulonglong)(uint)puVar11[-3] + (ulonglong)(uint)puVar11[-2] * 0x12,local_3c);
    }
    local_2c = local_2c + -1;
    local_34 = local_34 + 1;
    puVar11 = puVar11 + -6;
    puVar10 = puVar9;
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_30;
  uVar4 = *(undefined4 *)param_1;
  *(void **)param_1 = local_38;
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_34;
  local_38 = (void *)uVar4;
  local_34 = uVar5;
  local_30 = uVar3;
  __vec_deleter_helper<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
  ~__vec_deleter_helper
            ((__vec_deleter_helper<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
              *)&local_38);
  return;
}


