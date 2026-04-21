/*
 * Program: Battlefield 1942
 * Function: IDirect3DBaseTexture8_Mac::IDirect3DBaseTexture8_Mac
 * Entry: 000164f0
 * Naming: semantic
 */


/* IDirect3DBaseTexture8_Mac::IDirect3DBaseTexture8_Mac() */

void __thiscall
IDirect3DBaseTexture8_Mac::IDirect3DBaseTexture8_Mac(IDirect3DBaseTexture8_Mac *this)

{
  IDirect3DResource8_Mac::IDirect3DResource8_Mac((IDirect3DResource8_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f1860;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f189c;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f18e4;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  GetDefaultOpenGLTexState((GLTexState *)(this + 0x48));
  return;
}


