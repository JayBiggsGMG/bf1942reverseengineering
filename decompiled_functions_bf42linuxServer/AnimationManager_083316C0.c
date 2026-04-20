// Original: ~AnimationManager
// Cleaned: AnimationManager
// Address: 0x083316C0


/* dice::anim::AnimationManager::~AnimationManager() */

void __thiscall dice::anim::AnimationManager::~AnimationManager(AnimationManager *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  BoneAnimation *this_00;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)this;
  if (puVar5 != *(undefined4 **)(this + 4)) {
    do {
      piVar3 = (int *)*puVar5;
      this_00 = (BoneAnimation *)piVar3[1];
      if (this_00 != (BoneAnimation *)0x0) {
        BoneAnimation::~BoneAnimation(this_00);
        operator_delete(this_00);
      }
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
        LOCK();
        piVar1 = (int *)(iVar4 + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar4 + -0xc));
        }
        operator_delete(piVar3);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 4));
  }
  std::
  __simple_alloc<dice::anim::AnimationManager::LoadedAnimationInfo*,std::__default_alloc_template<true,0>>
  ::deallocate(*(LoadedAnimationInfo ***)this,
               *(int *)(this + 8) - (int)*(LoadedAnimationInfo ***)this >> 2);
  return;
}

