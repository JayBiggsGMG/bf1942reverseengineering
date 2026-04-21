/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::~PCDX8VertexBlockMapper
 * Entry: 00242b38
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::~PCDX8VertexBlockMapper() */

void __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::~PCDX8VertexBlockMapper(PCDX8VertexBlockMapper *this)

{
  *(undefined ***)this = &PTR_addRef_00914ec8;
  *(undefined ***)(this + 4) = &PTR_addRef_00914f20;
  (**(code **)(*(int *)this + 0x24))();
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 8))();
    *(undefined4 *)(this + 0x18) = 0;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x2c));
  return;
}


