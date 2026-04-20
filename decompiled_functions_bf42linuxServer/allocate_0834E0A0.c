// Original: allocate
// Cleaned: allocate
// Address: 0x0834E0A0


/* std::__simple_alloc<dice::anim::Skin::BoneInfluense, std::__default_alloc_template<true, 0>
   >::allocate(unsigned int) */

undefined4
std::__simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>::allocate
          (uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0x12);
  }
  return uVar1;
}

