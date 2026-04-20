/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateImageSurface
 * Entry: 00018aa8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateImageSurface(unsigned int, unsigned int, _D3DFORMAT,
   IDirect3DSurface8**) */

longlong __thiscall
IDirect3DDevice8_Mac::CreateImageSurface
          (IDirect3DDevice8_Mac *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          int *param_5)

{
  IDirect3DSurface8_Mac *this_00;
  longlong lVar1;
  
  this_00 = operator_new(0x44);
  if (this_00 != (IDirect3DSurface8_Mac *)0x0) {
    IDirect3DSurface8_Mac::IDirect3DSurface8_Mac(this_00);
  }
  (**(code **)(*(int *)this_00 + 4))(this_00);
  lVar1 = IDirect3DSurface8_Mac::Create
                    (this_00,this,1,0,*(undefined4 *)(this + 0x6abc),param_4,param_2,param_3);
  if (lVar1 == 0) {
    if (this_00 != (IDirect3DSurface8_Mac *)0x0) {
      this_00 = this_00 + 0x18;
    }
    *param_5 = (int)this_00;
    lVar1 = 0;
  }
  else {
    (**(code **)(*(int *)this_00 + 8))(this_00);
  }
  return lVar1;
}


