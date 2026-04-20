/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::init<dice::anim::Skin::BoneInfluense_const*>
 * Entry: 008853d4
 * Naming: semantic
 */


/* void std::__vec_deleter<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> >::init<dice::anim::Skin::BoneInfluense
   const*>(dice::anim::Skin::BoneInfluense const*, dice::anim::Skin::BoneInfluense const*,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
     ::init<dice::anim::Skin::BoneInfluense_const*>
               (__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  
  uVar2 = ((int)param_3 - (int)param_2) / 0x12;
  if (uVar2 != 0) {
    allocate(param_1,uVar2);
    puVar3 = *(undefined2 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 9) {
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = *param_2;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_2 + 1);
        uVar1 = *(undefined4 *)(param_2 + 5);
        *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 3);
        *(undefined4 *)(puVar3 + 5) = uVar1;
        *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(param_2 + 7);
      }
      puVar3 = puVar3 + 9;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


