/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleBlockGraphBase::SimpleBlockGraphBase
 * Entry: 0024b790
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleBlockGraphBase::SimpleBlockGraphBase(short, short) */

void * __thiscall
dice::ref2::rend::SimpleBlockGraphBase::SimpleBlockGraphBase
          (SimpleBlockGraphBase *this,short param_1,short param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_addSamples_00915350;
  this[0x18] = (SimpleBlockGraphBase)0x0;
  this[0x19] = (SimpleBlockGraphBase)0x0;
  this[0x1a] = (SimpleBlockGraphBase)0x0;
  this[0x1b] = (SimpleBlockGraphBase)0x0;
  *(short *)(this + 0x20) = param_1;
  *(short *)(this + 0x22) = param_2;
  *(undefined2 *)(this + 0x2c) = 0;
  pvVar1 = operator_new__((int)param_1 * (int)param_2 * 4);
  *(void **)(this + 0x1c) = pvVar1;
  uVar2 = ___cxa_vec_new(param_2,4,0,Color32::Color32,0);
  *(undefined4 *)(this + 0x14) = uVar2;
  (**(code **)(*(int *)this + 0x14))(this);
  _memset(this + 4,0,0x10);
  pvVar1 = _memset(this + 0x24,0,8);
  return pvVar1;
}


