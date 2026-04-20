/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateIndexBuffer
 * Entry: 0001888c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateIndexBuffer(unsigned int, unsigned long, _D3DFORMAT, _D3DPOOL,
   IDirect3DIndexBuffer8**) */

longlong __thiscall
IDirect3DDevice8_Mac::CreateIndexBuffer
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,int *param_6)

{
  IDirect3DIndexBuffer8_Mac *this;
  longlong lVar1;
  
  this = operator_new(0x34);
  if (this != (IDirect3DIndexBuffer8_Mac *)0x0) {
    IDirect3DIndexBuffer8_Mac::IDirect3DIndexBuffer8_Mac(this);
  }
  (**(code **)(*(int *)this + 4))(this);
  lVar1 = IDirect3DIndexBuffer8_Mac::Create(this,param_2,param_3,param_4,param_5);
  if (lVar1 == 0) {
    if (this != (IDirect3DIndexBuffer8_Mac *)0x0) {
      this = this + 0x18;
    }
    *param_6 = (int)this;
    lVar1 = 0;
  }
  else {
    (**(code **)(*(int *)this + 8))(this);
  }
  return lVar1;
}


