/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateTexture
 * Entry: 0001838c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateTexture(unsigned int, unsigned int, unsigned int, unsigned long,
   _D3DFORMAT, _D3DPOOL, IDirect3DTexture8**) */

longlong __thiscall
IDirect3DDevice8_Mac::CreateTexture
          (IDirect3DDevice8_Mac *this,ulonglong param_2,ulonglong param_3,undefined8 param_4,
          ulonglong param_5,undefined8 param_6,undefined8 param_7,int *param_8)

{
  IDirect3DTexture8_Mac *this_00;
  longlong lVar1;
  IDirect3DSurface8_Mac *this_01;
  
  this_00 = operator_new(100);
  if (this_00 != (IDirect3DTexture8_Mac *)0x0) {
    IDirect3DTexture8_Mac::IDirect3DTexture8_Mac(this_00);
  }
  (**(code **)(*(int *)this_00 + 4))(this_00);
  lVar1 = IDirect3DTexture8_Mac::Create
                    (this_00,this,param_2,param_3,param_4,param_5,param_6,param_7);
  if (lVar1 != 0) {
    (**(code **)(*(int *)this_00 + 8))(this_00);
    return lVar1;
  }
  if ((param_5 & 0xffffffff) == 1) {
    if (((param_2 & 0xffffffff) == (ulonglong)*(uint *)(this + 0x20)) &&
       ((param_3 & 0xffffffff) == (ulonglong)*(uint *)(this + 0x24))) {
      this_01 = *(IDirect3DSurface8_Mac **)(this + 0xb4);
      (**(code **)(*(int *)this_01 + 4))(this_01);
      lVar1 = IDirect3DSurface8_Mac::Create(this_01,this,1,1,this_00,param_6,param_2,param_3);
      if (lVar1 != 0) {
        (**(code **)(*(int *)this_01 + 8))(this_01);
        return lVar1;
      }
      *(undefined4 *)(this_01 + 0x38) = 0x405;
      *(int *)(this_01 + 0x30) = (int)param_3;
      *(int *)(this_01 + 0x2c) = (int)param_2;
    }
    else {
      this_01 = operator_new(0x44);
      if (this_01 != (IDirect3DSurface8_Mac *)0x0) {
        IDirect3DSurface8_Mac::IDirect3DSurface8_Mac(this_01);
      }
      (**(code **)(*(int *)this_01 + 4))(this_01);
      lVar1 = IDirect3DSurface8_Mac::Create(this_01,this,1,1,this_00,param_6,param_2,param_3);
      if (lVar1 != 0) {
        (**(code **)(*(int *)this_01 + 8))(this_01);
        return lVar1;
      }
    }
    (**(code **)(*(int *)this_00 + 0x18))(this_00,&_IID_IDirect3DSurface8,this_01,4,1);
  }
  if (this_00 != (IDirect3DTexture8_Mac *)0x0) {
    this_00 = this_00 + 0x60;
  }
  *param_8 = (int)this_00;
  return 0;
}


