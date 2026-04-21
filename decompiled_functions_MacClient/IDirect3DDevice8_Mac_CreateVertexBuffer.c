/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateVertexBuffer
 * Entry: 000187d0
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateVertexBuffer(unsigned int, unsigned long, unsigned long, _D3DPOOL,
   IDirect3DVertexBuffer8**) */

longlong __thiscall
IDirect3DDevice8_Mac::CreateVertexBuffer
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,int *param_6)

{
  IDirect3DVertexBuffer8_Mac *this;
  longlong lVar1;
  
  this = operator_new(0x128);
  if (this != (IDirect3DVertexBuffer8_Mac *)0x0) {
    IDirect3DVertexBuffer8_Mac::IDirect3DVertexBuffer8_Mac(this);
  }
  (**(code **)(*(int *)this + 4))(this);
  lVar1 = IDirect3DVertexBuffer8_Mac::Create(this,param_1,param_2,param_3,param_4,param_5);
  if (lVar1 == 0) {
    if (this != (IDirect3DVertexBuffer8_Mac *)0x0) {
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


