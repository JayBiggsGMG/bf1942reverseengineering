// Original: __tcf_0
// Cleaned: tcf::0
// Address: 0x0834C970


void __tcf_0(void)

{
  BoneInfluense *pBVar1;
  
  for (pBVar1 = dice::anim::Skin::Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::
                boneInfluenses; pBVar1 != DAT_0874a8dc; pBVar1 = pBVar1 + 0x12) {
  }
  std::__simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>::
  deallocate(dice::anim::Skin::Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::
             boneInfluenses,
             (DAT_0874a8e0 -
              (int)dice::anim::Skin::Skin(std::string_const&,bool*,dice::ref2::io::IStream*)::
                   boneInfluenses >> 1) * 0x38e38e39);
  return;
}

