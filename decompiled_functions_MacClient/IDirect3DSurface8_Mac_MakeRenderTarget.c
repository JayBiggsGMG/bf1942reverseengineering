/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::MakeRenderTarget
 * Entry: 00021214
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::MakeRenderTarget() */

undefined8 __thiscall IDirect3DSurface8_Mac::MakeRenderTarget(IDirect3DSurface8_Mac *this)

{
  if ((*(int *)(this + 0xc) != 0) &&
     (*(int *)(*(int *)(this + 0xc) + 0x6ac8) != *(int *)(this + 0x38))) {
    _glReadBuffer();
    _glDrawBuffer(*(undefined4 *)(this + 0x38));
    *(undefined4 *)(*(int *)(this + 0xc) + 0x6ac8) = *(undefined4 *)(this + 0x38);
  }
  return 0;
}


