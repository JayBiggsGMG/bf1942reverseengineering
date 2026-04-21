/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracer::~RayTracer
 * Entry: 001cd2a8
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracer::~RayTracer() */

void __thiscall dice::ref2::tool::RayTracer::~RayTracer(RayTracer *this)

{
  *(undefined ***)this = &PTR_addRef_0090fc48;
  if (*(int **)(this + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x6c) + 4))();
  }
  if (*(int **)(this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x68) + 4))();
  }
  std::
  __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::
  ~__vec_deleter((__vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
                  *)(this + 0x40));
  BaseTracer::~BaseTracer((BaseTracer *)this);
  operator_delete(this);
  return;
}


