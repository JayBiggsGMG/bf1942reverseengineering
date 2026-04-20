/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateDepthStencilSurface
 * Entry: 000189e8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateDepthStencilSurface(unsigned int, unsigned int, _D3DFORMAT,
   _D3DMULTISAMPLE_TYPE, IDirect3DSurface8**) */

longlong __thiscall
IDirect3DDevice8_Mac::CreateDepthStencilSurface
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,int *param_6)

{
  IDirect3DSurface8_Mac *this;
  longlong lVar1;
  
  this = operator_new(0x44);
  if (this != (IDirect3DSurface8_Mac *)0x0) {
    IDirect3DSurface8_Mac::IDirect3DSurface8_Mac(this);
  }
  (**(code **)(*(int *)this + 4))(this);
  lVar1 = IDirect3DSurface8_Mac::Create(this,param_1,1,2,0,param_4,param_2,param_3);
  if (lVar1 == 0) {
    if (this != (IDirect3DSurface8_Mac *)0x0) {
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


