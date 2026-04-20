/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::~CellMap
 * Entry: 0064d240
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::~CellMap() */

void __thiscall dice::bf::ai::CellMap::~CellMap(CellMap *this)

{
  *(undefined ***)this = &PTR__CellMap_00942790;
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  std::string::~string((string *)(this + 0x44));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x38));
  operator_delete(this);
  return;
}


