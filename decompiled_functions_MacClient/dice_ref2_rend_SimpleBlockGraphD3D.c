/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphD3D::SimpleBlockGraphD3D
 * Entry: 0024ba04
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphD3D::SimpleBlockGraphD3D(short, short) */

void __thiscall
dice::ref2::rend::SimpleBlockGraphD3D::SimpleBlockGraphD3D
          (SimpleBlockGraphD3D *this,short param_1,short param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  longlong lVar3;
  string asStack_40 [12];
  string asStack_34 [52];
  
  SimpleBlockGraphBase::SimpleBlockGraphBase((SimpleBlockGraphBase *)this,param_1,param_2);
  lVar3 = (longlong)(int)param_1 * (longlong)((int)param_2 << 1);
  *(undefined ***)this = &PTR_addSamples_00915378;
  pvVar1 = (void *)___cxa_vec_new(lVar3,0x14,0,MyScreenVertexDif1::MyScreenVertexDif1,0);
  *(void **)(this + 0x30) = pvVar1;
  _memset(pvVar1,0,(int)lVar3 * 0x14);
  std::string::string(asStack_40,"SimpleGraphLines");
  std::string::string(asStack_34,"");
  (**(code **)(*renderer + 0x14))(renderer,asStack_40,0,0,asStack_34);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  uVar2 = (**(code **)(*renderer + 0x1c))
                    (renderer,2,0x44,
                     (longlong)(int)*(short *)(this + 0x20) * (longlong)((int)param_2 << 1));
  *(undefined4 *)(this + 0x34) = uVar2;
  (**(code **)(*renderer + 0x18))();
  return;
}


