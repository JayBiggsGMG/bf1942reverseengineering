/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::destroyGLContext
 * Entry: 0001e968
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::destroyGLContext() */

void __thiscall IDirect3DDevice8_Mac::destroyGLContext(IDirect3DDevice8_Mac *this)

{
  if (*(int *)(this + 0x6abc) != 0) {
    _aglSetCurrentContext(0);
    _aglSetDrawable(*(undefined4 *)(this + 0x6abc),0);
    _aglDestroyContext(*(undefined4 *)(this + 0x6abc));
    _aglDestroyPixelFormat(*(undefined4 *)(this + 0x6ac0));
    *(undefined4 *)(this + 0x6ac0) = 0;
    *(undefined4 *)(this + 0x6abc) = 0;
    if ((*(int *)(this + 0x6ab4) != 0) && (this[0x6ab8] != (IDirect3DDevice8_Mac)0x0)) {
      _DisposeWindow();
      this[0x6ab8] = (IDirect3DDevice8_Mac)0x0;
    }
    *(undefined4 *)(this + 0x6ab4) = 0;
  }
  if (DAT_0097f104 != 0) {
    _SetPort(0);
    _DisposePort(DAT_0097f104);
    DAT_0097f104 = 0;
  }
  return;
}


