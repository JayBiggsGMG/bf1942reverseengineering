/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::SimpleLineGraphBase::SimpleLineGraphBase
 * Entry: 0024c4f8
 * Naming: semantic
 */


/* dice::ref2::rend::SimpleLineGraphBase::SimpleLineGraphBase(short) */

void * __thiscall
dice::ref2::rend::SimpleLineGraphBase::SimpleLineGraphBase(SimpleLineGraphBase *this,short param_1)

{
  void *pvVar1;
  
  *(undefined ***)this = &PTR_addSample_009153a0;
  this[4] = (SimpleLineGraphBase)0x0;
  this[0x18] = (SimpleLineGraphBase)0xff;
  this[0x19] = (SimpleLineGraphBase)0xff;
  this[0x1a] = (SimpleLineGraphBase)0xff;
  this[0x1b] = (SimpleLineGraphBase)0xff;
  this[0x1c] = (SimpleLineGraphBase)0x0;
  this[0x1d] = (SimpleLineGraphBase)0x0;
  this[0x1e] = (SimpleLineGraphBase)0x0;
  this[0x1f] = (SimpleLineGraphBase)0x0;
  this[0x20] = (SimpleLineGraphBase)0x0;
  this[0x21] = (SimpleLineGraphBase)0x0;
  this[0x22] = (SimpleLineGraphBase)0x0;
  this[0x23] = (SimpleLineGraphBase)0x0;
  this[0x24] = (SimpleLineGraphBase)0x0;
  *(short *)(this + 0x2c) = param_1;
  this[0x40] = (SimpleLineGraphBase)0x0;
  this[0x41] = (SimpleLineGraphBase)0x1;
  *(undefined2 *)(this + 0x42) = 0;
  pvVar1 = operator_new__((int)param_1 << 2);
  *(void **)(this + 0x28) = pvVar1;
  (**(code **)(*(int *)this + 0x24))(this);
  _memset(this + 8,0,0x10);
  _memset(this + 0x38,0,8);
  pvVar1 = _memset(this + 0x30,0,8);
  return pvVar1;
}


