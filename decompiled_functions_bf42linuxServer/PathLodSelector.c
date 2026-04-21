// Original: ~PathLodSelector
// Cleaned: PathLodSelector
// Address: 0x08228710


/* dice::ref2::world::PathLodSelector::~PathLodSelector() */

void __thiscall dice::ref2::world::PathLodSelector::~PathLodSelector(PathLodSelector *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086d85c8;
  piVar2 = *(int **)(this + 0x14);
  for (piVar7 = *(int **)(this + 0x10); piVar7 != piVar2; piVar7 = piVar7 + 1) {
    iVar3 = *piVar7;
    LOCK();
    piVar1 = (int *)(iVar3 + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    }
  }
  puVar4 = *(undefined4 **)(this + 0x10);
  iVar5 = *(int *)(this + 0x18) - (int)puVar4 >> 2;
  if (iVar5 != 0) {
    uVar6 = iVar5 * 4;
    if ((uVar6 < 0x81) && (std::__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar5 = (uVar6 + 7 >> 3) * 4;
      pthread_mutex_lock((pthread_mutex_t *)
                         std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      *puVar4 = *(undefined4 *)(std::ios::vtable + iVar5 + 0xc);
      *(undefined4 **)(std::ios::vtable + iVar5 + 0xc) = puVar4;
      pthread_mutex_unlock
                ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    }
    else {
      operator_delete(puVar4);
    }
  }
  for (iVar5 = *(int *)(this + 4); iVar5 != *(int *)(this + 8); iVar5 = iVar5 + 4) {
  }
  iVar5 = *(int *)(this + 0xc) - (int)*(void **)(this + 4) >> 2;
  if (iVar5 != 0) {
    std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 4),iVar5 << 2);
  }
  return;
}

