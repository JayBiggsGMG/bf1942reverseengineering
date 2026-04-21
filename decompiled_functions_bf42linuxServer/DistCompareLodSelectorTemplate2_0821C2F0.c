// Original: ~DistCompareLodSelectorTemplate2
// Cleaned: DistCompareLodSelectorTemplate2
// Address: 0x0821C2F0


/* dice::ref2::world::DistCompareLodSelectorTemplate2::~DistCompareLodSelectorTemplate2() */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::~DistCompareLodSelectorTemplate2
          (DistCompareLodSelectorTemplate2 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x30);
  *(undefined ***)this = &PTR_addRef_086d72e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d7338;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<dice::ref2::world::ILodSelector*,std::__default_alloc_template<true,0>>::
  deallocate(*(ILodSelector ***)(this + 0x1c),
             *(int *)(this + 0x24) - (int)*(ILodSelector ***)(this + 0x1c) >> 2);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (*(float **)(this + 0x10),*(int *)(this + 0x18) - (int)*(float **)(this + 0x10) >> 2);
  iVar3 = *(int *)(this + 0xc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

