// Original: ~DistCompareLodSelector
// Cleaned: DistCompareLodSelector
// Address: 0x0821ACA0


/* dice::ref2::world::DistCompareLodSelector::~DistCompareLodSelector() */

void __thiscall
dice::ref2::world::DistCompareLodSelector::~DistCompareLodSelector(DistCompareLodSelector *this)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = *(undefined4 **)(this + 0x20);
  *(undefined ***)this = &PTR_addRef_086d7188;
  iVar2 = *(int *)(this + 0x28) - (int)puVar1 >> 2;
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

