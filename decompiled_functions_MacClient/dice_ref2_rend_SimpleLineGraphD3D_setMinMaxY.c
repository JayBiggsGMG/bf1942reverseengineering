/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphD3D::setMinMaxY
 * Entry: 0024cd54
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphD3D::setMinMaxY(float, float) */

void * __thiscall
dice::ref2::rend::SimpleLineGraphD3D::setMinMaxY
          (SimpleLineGraphD3D *this,float param_1,float param_2)

{
  void *pvVar1;
  
  SimpleLineGraphBase::setMinMaxY((SimpleLineGraphBase *)this,param_1,param_2);
  pvVar1 = _memset(*(void **)(this + 0x50),*(int *)(this + 0x14),*(short *)(this + 0x2c) * 0x14);
  return pvVar1;
}


