// Original: ~Skeleton
// Cleaned: Skeleton
// Address: 0x08348730


/* dice::anim::Skeleton::~Skeleton() */

void __thiscall dice::anim::Skeleton::~Skeleton(Skeleton *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)this;
  if (iVar3 != 0) {
    piVar2 = m_skeletonSmallBoneMemoryPool;
    if (*(char *)(iVar3 + 0xe4) != '\0') {
      piVar2 = m_skeletonLargeBoneMemoryPool;
    }
    (**(code **)(*piVar2 + 0x10))(piVar2,iVar3);
  }
  iVar1 = *(int *)(this + 0x20);
  LOCK();
  piVar2 = (int *)(iVar1 + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar1 + -0xc));
  }
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 0x14),*(int *)(this + 0x1c) - (int)*(int **)(this + 0x14) >> 2);
  for (iVar3 = *(int *)(this + 8); iVar3 != *(int *)(this + 0xc); iVar3 = iVar3 + 0x50) {
  }
  std::__simple_alloc<dice::anim::Skeleton::IkHandle,std::__default_alloc_template<true,0>>::
  deallocate(*(IkHandle **)(this + 8),
             (*(int *)(this + 0x10) - (int)*(IkHandle **)(this + 8) >> 4) * -0x33333333);
  return;
}

