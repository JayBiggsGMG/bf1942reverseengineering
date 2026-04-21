// Original: erase
// Cleaned: erase
// Address: 0x0834E0D0


/* std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense>
   >::erase(__gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skin::BoneInfluense*,
   std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense> > >)
    */

int * std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
      erase(int *param_1,int param_2,int param_3,int param_4)

{
  BoneInfluense *pBVar1;
  
  pBVar1 = __copy<dice::anim::Skin::BoneInfluense*,dice::anim::Skin::BoneInfluense*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; pBVar1 != *(BoneInfluense **)(param_2 + 4); pBVar1 = pBVar1 + 0x12) {
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 1) * -2;
  *param_1 = param_3;
  return param_1;
}

