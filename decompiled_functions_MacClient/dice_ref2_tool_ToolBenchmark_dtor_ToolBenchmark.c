/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::~ToolBenchmark
 * Entry: 00218df4
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::~ToolBenchmark() */

void __thiscall dice::ref2::tool::ToolBenchmark::~ToolBenchmark(ToolBenchmark *this)

{
  *(undefined ***)this = &PTR_addRef_00913970;
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 4))();
  }
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 4))();
  }
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x5c))();
  }
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x18));
  return;
}


