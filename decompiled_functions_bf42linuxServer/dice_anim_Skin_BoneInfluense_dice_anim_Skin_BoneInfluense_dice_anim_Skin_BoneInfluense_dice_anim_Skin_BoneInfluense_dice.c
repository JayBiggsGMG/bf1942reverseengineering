// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>>
// Cleaned: Skin::BoneInfluense
// Address: 0x0834DC70


/* __gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >
   >(__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = (undefined4 *)((int)param_2 + 0x12)) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(param_2 + 4);
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x12;
  }
  return param_1;
}

