// Original: ~CellMap
// Cleaned: CellMap
// Address: 0x085FEF20


/* dice::bf::ai::CellMap::~CellMap() */

void __thiscall dice::bf::ai::CellMap::~CellMap(CellMap *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR__CellMap_0870ff20;
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  iVar3 = *(int *)(this + 0x44);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  std::__simple_alloc<unsigned_int*,std::__default_alloc_template<true,0>>::deallocate
            (*(uint ***)(this + 0x38),*(int *)(this + 0x40) - (int)*(uint ***)(this + 0x38) >> 2);
  operator_delete(this);
  return;
}

