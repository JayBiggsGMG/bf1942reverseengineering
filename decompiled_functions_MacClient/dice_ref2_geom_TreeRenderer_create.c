/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::create
 * Entry: 008696d4
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::TreeRenderer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  TreeRenderer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x88);
    if (this != (TreeRenderer *)0x0) {
      TreeRenderer(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


