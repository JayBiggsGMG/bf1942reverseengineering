/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::~__vec_deleter_helper
 * Entry: 00885f74
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend>
   >::~__vec_deleter_helper() */

void __thiscall
std::__vec_deleter_helper<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
~__vec_deleter_helper
          (__vec_deleter_helper<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
           *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0x18;
  for (uVar2 = uVar1 + *(int *)(this + 4) * 0x18; uVar1 < uVar2; uVar2 = uVar2 - 0x18) {
    __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
    ~__vec_deleter((__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                    *)(uVar2 - 0xc));
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
  ~__vec_deleter((__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
                  *)this);
  return;
}


