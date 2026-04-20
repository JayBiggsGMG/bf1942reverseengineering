/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::Bind
 * Entry: 000221b0
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::Bind() */

void __thiscall IDirect3DTexture8_Mac::Bind(IDirect3DTexture8_Mac *this)

{
  int iVar1;
  IDirect3DSurface8_Mac *local_20;
  undefined4 local_1c [7];
  
  if (*(int *)(this + 0x2c) == 1) {
    local_1c[0] = 4;
    iVar1 = (**(code **)(*(int *)this + 0x1c))(this,&_IID_IDirect3DSurface8,&local_20,local_1c);
    if ((iVar1 == 0) && (*(int *)(local_20 + 0x38) == 0x405)) {
      iVar1 = *(int *)(*(int *)(this + 0xc) + 0x6ac8);
      if (iVar1 != 0x405) {
        _glReadBuffer(0x405);
      }
      IDirect3DSurface8_Mac::FinishRenderTarget(local_20);
      if (*(int *)(*(int *)(this + 0xc) + 0x6ac8) != 0x405) {
        _glReadBuffer(iVar1);
      }
    }
  }
  IDirect3DDevice8_Mac::MacBindTexture
            (*(IDirect3DDevice8_Mac **)(this + 0xc),0xde1,*(undefined4 *)(this + 0x44),0);
  return;
}


