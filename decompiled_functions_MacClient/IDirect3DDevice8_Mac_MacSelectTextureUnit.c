/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacSelectTextureUnit
 * Entry: 0001ae8c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacSelectTextureUnit(unsigned long) */

void __thiscall IDirect3DDevice8_Mac::MacSelectTextureUnit(IDirect3DDevice8_Mac *this,ulong param_1)

{
  if (param_1 != *(ulong *)(this + 0xd28)) {
    _glClientActiveTexture((longlong)(int)param_1 + 0x84c0);
    _glActiveTexture((longlong)(int)param_1 + 0x84c0);
    *(ulong *)(this + 0xd28) = param_1;
  }
  return;
}


