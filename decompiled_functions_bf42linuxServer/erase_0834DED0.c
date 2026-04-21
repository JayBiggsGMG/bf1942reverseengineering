// Original: erase
// Cleaned: erase
// Address: 0x0834DED0


/* std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend>
   >::erase(__gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*,
   std::vector<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::VerBlend*, std::vector<dice::anim::Skin::VerBlend,
   std::allocator<dice::anim::Skin::VerBlend> > >) */

int * std::vector<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::erase
                (int *param_1,int param_2,int param_3,int param_4)

{
  VerBlend *pVVar1;
  VerBlend *pVVar2;
  
  pVVar2 = __copy<dice::anim::Skin::VerBlend*,dice::anim::Skin::VerBlend*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  pVVar1 = *(VerBlend **)(param_2 + 4);
  for (; pVVar2 != pVVar1; pVVar2 = pVVar2 + 0x18) {
    vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::~vector
              ((vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                *)(pVVar2 + 0xc));
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 3) * -8;
  *param_1 = param_3;
  return param_1;
}

