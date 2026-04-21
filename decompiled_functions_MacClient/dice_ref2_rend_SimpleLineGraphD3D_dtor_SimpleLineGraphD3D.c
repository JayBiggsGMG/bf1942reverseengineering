/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphD3D::~SimpleLineGraphD3D
 * Entry: 0024c9d0
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphD3D::~SimpleLineGraphD3D() */

void __thiscall dice::ref2::rend::SimpleLineGraphD3D::~SimpleLineGraphD3D(SimpleLineGraphD3D *this)

{
  *(undefined ***)this = &PTR_addSample_009153d8;
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x50));
  }
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 4))();
  }
  SimpleLineGraphBase::~SimpleLineGraphBase((SimpleLineGraphBase *)this);
  return;
}


