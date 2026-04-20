/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ToolBenchmark::addSplinePoint
 * Entry: 00219870
 * Naming: semantic
 */


/* dice::ref2::tool::ToolBenchmark::addSplinePoint(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::tool::ToolBenchmark::addSplinePoint(ToolBenchmark *this,Vec3 *param_1)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            ((longlong)(int)this + 0x18,param_1,local_20);
  if (*(int **)(this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x2c) + 4))();
    *(undefined4 *)(this + 0x2c) = 0;
  }
  (**(code **)(*(int *)this + 0x38))((longlong)(int)this);
  return;
}


