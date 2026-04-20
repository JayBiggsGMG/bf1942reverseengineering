/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphD3D::SimpleLineGraphD3D
 * Entry: 0024c870
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphD3D::SimpleLineGraphD3D(short) */

void __thiscall
dice::ref2::rend::SimpleLineGraphD3D::SimpleLineGraphD3D(SimpleLineGraphD3D *this,short param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  string asStack_30 [12];
  string asStack_24 [36];
  
  SimpleLineGraphBase::SimpleLineGraphBase((SimpleLineGraphBase *)this,param_1);
  *(undefined ***)this = &PTR_addSample_009153d8;
  *(undefined4 *)(this + 0x54) = 0;
  pvVar1 = (void *)___cxa_vec_new(param_1,0x14,0,MyScreenVertexDif1::MyScreenVertexDif1,0);
  *(void **)(this + 0x50) = pvVar1;
  _memset(pvVar1,0,param_1 * 0x14);
  std::string::string(asStack_30,"SimpleGraphLines");
  std::string::string(asStack_24,"");
  (**(code **)(*renderer + 0x14))(renderer,asStack_30,0,0,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  uVar2 = (**(code **)(*renderer + 0x1c))(renderer,2,0x44,(longlong)*(short *)(this + 0x2c) + 4);
  if (*(int **)(this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x54) + 4))();
    *(undefined4 *)(this + 0x54) = 0;
  }
  *(undefined4 *)(this + 0x54) = uVar2;
  (**(code **)(*renderer + 0x18))();
  return;
}


