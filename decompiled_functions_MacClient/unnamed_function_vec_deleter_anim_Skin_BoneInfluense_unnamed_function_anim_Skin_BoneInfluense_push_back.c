/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::push_back
 * Entry: 008851c4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> >::push_back(dice::anim::Skin::BoneInfluense
   const&, Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
     ::push_back(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint local_10;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = param_1[1] + 1;
    uVar1 = *(undefined4 *)(param_2 + 1);
    uVar3 = *(undefined4 *)(param_2 + 3);
    uVar4 = *(undefined4 *)(param_2 + 5);
    uVar5 = *(undefined4 *)(param_2 + 7);
    puVar6 = (undefined2 *)(*param_1 + (param_1[1] + -1) * 0x12);
    *puVar6 = uVar2;
    *(undefined4 *)(puVar6 + 1) = uVar1;
    *(undefined4 *)(puVar6 + 3) = uVar3;
    *(undefined4 *)(puVar6 + 5) = uVar4;
    *(undefined4 *)(puVar6 + 7) = uVar5;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


