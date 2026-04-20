// Original: ~DistCompareLodSelector2
// Cleaned: DistCompareLodSelector2
// Address: 0x0821B1D0


/* dice::ref2::world::DistCompareLodSelector2::~DistCompareLodSelector2() */

void __thiscall
dice::ref2::world::DistCompareLodSelector2::~DistCompareLodSelector2(DistCompareLodSelector2 *this)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = *(undefined4 **)(this + 0x24);
  *(undefined ***)this = &PTR_addRef_086d71e8;
  iVar2 = *(int *)(this + 0x2c) - (int)puVar1 >> 2;
  if (iVar2 != 0) {
    uVar3 = iVar2 * 4;
    if ((uVar3 < 0x81) && (std::__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar2 = (uVar3 + 7 >> 3) * 4;
      pthread_mutex_lock((pthread_mutex_t *)
                         std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      *puVar1 = *(undefined4 *)(std::ios::vtable + iVar2 + 0xc);
      *(undefined4 **)(std::ios::vtable + iVar2 + 0xc) = puVar1;
      pthread_mutex_unlock
                ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    }
    else {
      operator_delete(puVar1);
    }
  }
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  return;
}

