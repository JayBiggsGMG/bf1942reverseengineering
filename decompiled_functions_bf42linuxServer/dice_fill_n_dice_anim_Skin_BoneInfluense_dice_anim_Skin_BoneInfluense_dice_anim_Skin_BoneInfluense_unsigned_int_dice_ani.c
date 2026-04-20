// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,unsigned_int,dice::anim::Skin::BoneInfluense>
// Cleaned: Skin::BoneInfluense
// Address: 0x0834DCD0


/* __gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   unsigned int,
   dice::anim::Skin::BoneInfluense>(__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   unsigned int, dice::anim::Skin::BoneInfluense const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,unsigned_int,dice::anim::Skin::BoneInfluense>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      puVar1[2] = param_4[2];
      puVar1[3] = param_4[3];
      *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(param_4 + 4);
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x12;
  }
  return param_1;
}

