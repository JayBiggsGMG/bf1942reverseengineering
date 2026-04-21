/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateCubeTexture
 * Entry: 00018664
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateCubeTexture(unsigned int, unsigned int, unsigned long, _D3DFORMAT,
   _D3DPOOL, IDirect3DCubeTexture8**) */

longlong __thiscall
IDirect3DDevice8_Mac::CreateCubeTexture
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
          undefined8 param_5,undefined8 param_6,int *param_7)

{
  IDirect3DCubeTexture8_Mac *this;
  longlong lVar1;
  IDirect3DSurface8_Mac *this_00;
  
  this = operator_new(0x84);
  if (this != (IDirect3DCubeTexture8_Mac *)0x0) {
    IDirect3DCubeTexture8_Mac::IDirect3DCubeTexture8_Mac(this);
  }
  (**(code **)(*(int *)this + 4))(this);
  lVar1 = IDirect3DCubeTexture8_Mac::Create(this,param_1,param_2,param_3,param_4,param_5,param_6);
  if (lVar1 == 0) {
    if ((param_4 & 0xffffffff) == 1) {
      this_00 = operator_new(0x44);
      if (this_00 != (IDirect3DSurface8_Mac *)0x0) {
        IDirect3DSurface8_Mac::IDirect3DSurface8_Mac(this_00);
      }
      (**(code **)(*(int *)this_00 + 4))(this_00);
      lVar1 = IDirect3DSurface8_Mac::Create(this_00,param_1,1,1,this,param_5,param_2,param_2);
      if (lVar1 != 0) {
        (**(code **)(*(int *)this_00 + 8))(this_00);
        return lVar1;
      }
      (**(code **)(*(int *)this + 0x18))(this,&_IID_IDirect3DSurface8,this_00,4,1);
    }
    if (this != (IDirect3DCubeTexture8_Mac *)0x0) {
      this = this + 0x60;
    }
    *param_7 = (int)this;
    lVar1 = 0;
  }
  else {
    (**(code **)(*(int *)this + 8))(this);
  }
  return lVar1;
}


