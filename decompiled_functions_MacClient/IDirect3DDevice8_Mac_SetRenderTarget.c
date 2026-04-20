/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetRenderTarget
 * Entry: 00018f98
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetRenderTarget(IDirect3DSurface8*, IDirect3DSurface8*) */

undefined8
IDirect3DDevice8_Mac::SetRenderTarget(IDirect3DSurface8 *param_1,IDirect3DSurface8 *param_2)

{
  IDirect3DSurface8_Mac *this;
  undefined8 uVar1;
  IDirect3DSurface8_Mac *this_00;
  
  if (param_2 == (IDirect3DSurface8 *)0x0) {
    uVar1 = 0xffffffff8876086c;
  }
  else {
    this_00 = (IDirect3DSurface8_Mac *)
              ___dynamic_cast(param_2,&IDirect3DSurface8::typeinfo,&IDirect3DSurface8_Mac::typeinfo,
                              0xffffffffffffffff);
    this = *(IDirect3DSurface8_Mac **)(param_1 + 0xb8);
    if ((this != (IDirect3DSurface8_Mac *)0x0) && (*(int *)(this + 0x38) != 0x405)) {
      IDirect3DSurface8_Mac::FinishRenderTarget(this);
    }
    IDirect3DSurface8_Mac::MakeRenderTarget(this_00);
    *(IDirect3DSurface8_Mac **)(param_1 + 0xb8) = this_00;
    _glViewport(0,(ulonglong)*(uint *)(this_00 + 0x40) - (ulonglong)*(uint *)(this_00 + 0x30),
                *(undefined4 *)(this_00 + 0x2c));
    uVar1 = 0;
  }
  return uVar1;
}


