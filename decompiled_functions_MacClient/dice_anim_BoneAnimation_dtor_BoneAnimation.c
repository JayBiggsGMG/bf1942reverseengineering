/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneAnimation::~BoneAnimation
 * Entry: 003aa3f0
 * Naming: semantic
 */


/* dice::anim::BoneAnimation::~BoneAnimation() */

void __thiscall dice::anim::BoneAnimation::~BoneAnimation(BoneAnimation *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < (int)(uint)(byte)this[0x2a]; iVar1 = iVar1 + 1) {
    operator_delete(*(void **)(*(int *)(this + 0x2c) + iVar2 + 0xc));
    iVar2 = iVar2 + 0x10;
  }
  operator_delete(*(void **)(this + 0x2c));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x1c));
  std::string::~string((string *)(this + 0x10));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 4));
  return;
}


