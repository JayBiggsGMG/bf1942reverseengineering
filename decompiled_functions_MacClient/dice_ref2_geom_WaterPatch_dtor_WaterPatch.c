/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::~WaterPatch
 * Entry: 002f0f24
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::~WaterPatch() */

void __thiscall dice::ref2::geom::WaterPatch::~WaterPatch(WaterPatch *this)

{
  if (*(int *)(this + 0x2c) != 0) {
    ___cxa_vec_delete(*(int *)(this + 0x2c),0x5c,4,PatchWaterCell::~PatchWaterCell);
    *(undefined4 *)(this + 0x2c) = 0;
  }
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 4))();
  }
  ___cxa_vec_cleanup((longlong)(int)this + 0x44,2,4,
                     SmartPtr<dice::ref2::rend::IVertexBlock>::~SmartPtr);
  ___cxa_vec_cleanup((longlong)(int)this + 0x3c,2,4,
                     SmartPtr<dice::ref2::rend::IIndexBlock>::~SmartPtr);
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
  }
  std::
  __vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
                    *)(this + 4));
  return;
}


