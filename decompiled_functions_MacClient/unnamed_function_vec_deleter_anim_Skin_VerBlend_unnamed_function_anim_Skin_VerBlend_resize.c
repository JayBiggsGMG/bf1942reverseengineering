/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::resize
 * Entry: 00884c88
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::VerBlend, std::allocator<dice::anim::Skin::VerBlend>
   >::resize(unsigned long) */

void __thiscall
std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::resize
          (__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
           *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_30;
  uint local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    local_1c = 0;
    local_18 = 0;
    local_28 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    local_14 = 0;
    local_30 = (uint)local_30._1_3_;
    append(this,(longlong)(int)param_1 - uVar1,&local_28,local_30);
    __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
    ~__vec_deleter((__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                    *)&local_1c);
  }
  else if (param_1 < uVar1) {
    local_2c = (uint)local_2c._1_3_;
    erase_at_end(this,uVar1 - (longlong)(int)param_1,local_2c);
  }
  return;
}


