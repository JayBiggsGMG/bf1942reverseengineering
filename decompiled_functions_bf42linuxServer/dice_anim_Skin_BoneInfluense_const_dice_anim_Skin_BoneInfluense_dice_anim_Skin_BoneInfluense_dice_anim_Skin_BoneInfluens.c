// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
// Cleaned: Skin::BoneInfluense
// Address: 0x0834D6D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skin::BoneInfluense*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense
   const*, std::vector<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> > >,
   dice::anim::Skin::BoneInfluense*>(__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense
   const*, std::vector<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense const*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   dice::anim::Skin::BoneInfluense*, __false_type) */

BoneInfluense *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense_const*,std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>>,dice::anim::Skin::BoneInfluense*>
          (undefined4 *param_1,undefined4 *param_2,BoneInfluense *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 0x12)) {
    if (param_3 != (BoneInfluense *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
      *(undefined2 *)(param_3 + 0x10) = *(undefined2 *)(param_1 + 4);
    }
    param_3 = param_3 + 0x12;
  }
  return param_3;
}

