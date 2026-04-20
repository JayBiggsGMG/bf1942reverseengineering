// Original: ~vector
// Cleaned: func_0834DE30
// Address: 0x0834DE30


/* std::vector<dice::anim::Skin::BoneInfluense, std::allocator<dice::anim::Skin::BoneInfluense>
   >::~vector() */

void __thiscall
std::vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::
~vector(vector<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
        *this)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = *(void **)this;
  for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x12)) {
  }
  iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 1;
  if (iVar3 * 0x38e38e39 != 0) {
    __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 * 2);
  }
  return;
}

