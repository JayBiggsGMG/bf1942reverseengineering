/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMap::~SAIMap
 * Entry: 006160b8
 * Naming: semantic
 */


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
  operator_delete__(*(void **)(this + 0x78));
  operator_delete__(*(void **)(this + 0x7c));
  pvVar3 = *(void **)(this + 0x88);
  if (pvVar3 != (void *)0x0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)((int)pvVar3 + 8));
    operator_delete(pvVar3);
  }
  operator_delete__(*(void **)(this + 0x2c));
  operator_delete__(*(void **)(this + 0x30));
  operator_delete__(*(void **)(this + 0x34));
  operator_delete__(*(void **)(this + 0x38));
  return;
}


