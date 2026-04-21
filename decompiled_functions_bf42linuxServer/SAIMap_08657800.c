// Original: ~SAIMap
// Cleaned: SAIMap
// Address: 0x08657800


/* dice::bf::ai::SAIMap::~SAIMap() */

void __thiscall dice::bf::ai::SAIMap::~SAIMap(SAIMap *this)

{
  ScalarMap *pSVar1;
  StatusMap *pSVar2;
  void *pvVar3;
  
  pSVar1 = *(ScalarMap **)(this + 0x44);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x48);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x4c);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x50);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x54);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x58);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x5c);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x60);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 100);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x68);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x6c);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar2 = *(StatusMap **)(this + 0x70);
  if (pSVar2 != (StatusMap *)0x0) {
    StatusMap::~StatusMap(pSVar2);
    operator_delete(pSVar2);
  }
  pSVar2 = *(StatusMap **)(this + 0x74);
  if (pSVar2 != (StatusMap *)0x0) {
    StatusMap::~StatusMap(pSVar2);
    operator_delete(pSVar2);
  }
  pSVar1 = *(ScalarMap **)(this + 0x80);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  pSVar1 = *(ScalarMap **)(this + 0x84);
  if (pSVar1 != (ScalarMap *)0x0) {
    ScalarMap::~ScalarMap(pSVar1);
    operator_delete(pSVar1);
  }
  if (*(void **)(this + 0x78) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x78));
  }
  if (*(void **)(this + 0x7c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x7c));
  }
  pvVar3 = *(void **)(this + 0x88);
  if (pvVar3 != (void *)0x0) {
    std::__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::deallocate
              (*(uint **)((int)pvVar3 + 8),
               *(int *)((int)pvVar3 + 0x10) - (int)*(uint **)((int)pvVar3 + 8) >> 2);
    operator_delete(pvVar3);
  }
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x30));
  }
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  if (*(void **)(this + 0x38) == (void *)0x0) {
    return;
  }
  operator_delete__(*(void **)(this + 0x38));
  return;
}

