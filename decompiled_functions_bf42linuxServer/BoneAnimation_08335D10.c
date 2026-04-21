// Original: ~BoneAnimation
// Cleaned: BoneAnimation
// Address: 0x08335D10


/* dice::anim::BoneAnimation::~BoneAnimation() */

void __thiscall dice::anim::BoneAnimation::~BoneAnimation(BoneAnimation *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (this[0x22] != (BoneAnimation)0x0) {
    do {
      iVar2 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      operator_delete(*(void **)(*(int *)(this + 0x24) + 0xc + iVar2));
    } while (iVar3 < (int)(uint)(byte)this[0x22]);
  }
  operator_delete(*(void **)(this + 0x24));
  std::__simple_alloc<short,std::__default_alloc_template<true,0>>::deallocate
            (*(short **)(this + 0x14),*(int *)(this + 0x1c) - (int)*(short **)(this + 0x14) >> 1);
  iVar2 = *(int *)(this + 0x10);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
            (*(ushort **)(this + 4),*(int *)(this + 0xc) - (int)*(ushort **)(this + 4) >> 1);
  return;
}

