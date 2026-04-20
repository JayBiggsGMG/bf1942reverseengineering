/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationManager::~AnimationManager
 * Entry: 003a8318
 * Naming: semantic
 */


/* dice::anim::AnimationManager::~AnimationManager() */

void __thiscall dice::anim::AnimationManager::~AnimationManager(AnimationManager *this)

{
  string *this_00;
  BoneAnimation *this_01;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)this;
      puVar1 != (undefined4 *)(*(int *)this + *(int *)(this + 4) * 4); puVar1 = puVar1 + 1) {
    this_00 = (string *)*puVar1;
    this_01 = *(BoneAnimation **)(this_00 + 0xc);
    if (this_01 != (BoneAnimation *)0x0) {
      BoneAnimation::~BoneAnimation(this_01);
      operator_delete(this_01);
    }
    if (this_00 != (string *)0x0) {
      std::string::~string(this_00);
      operator_delete(this_00);
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


