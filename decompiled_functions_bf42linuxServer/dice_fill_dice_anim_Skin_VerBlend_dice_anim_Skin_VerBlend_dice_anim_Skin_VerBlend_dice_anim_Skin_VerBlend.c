// Original: fill<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,dice::anim::Skin::VerBlend>
// Cleaned: Skin::VerBlend
// Address: 0x0834D670


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >,
   dice::anim::Skin::VerBlend>(__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >, dice::anim::Skin::VerBlend const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>>,dice::anim::Skin::VerBlend>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
      operator=((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                 *)(param_1 + 3),(vector *)(param_3 + 3));
      param_1 = param_1 + 6;
    } while (param_1 != param_2);
  }
  return;
}

