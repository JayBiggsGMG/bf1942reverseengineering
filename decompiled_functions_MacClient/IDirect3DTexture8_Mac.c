/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::IDirect3DTexture8_Mac
 * Entry: 0002138c
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::IDirect3DTexture8_Mac() */

void __thiscall IDirect3DTexture8_Mac::IDirect3DTexture8_Mac(IDirect3DTexture8_Mac *this)

{
  IDirect3DBaseTexture8_Mac::IDirect3DBaseTexture8_Mac((IDirect3DBaseTexture8_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f1fdc;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f2018;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f2060;
  *(undefined ***)(this + 0x60) = &PTR_QueryInterface_008f20b4;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xde1;
  GetDefaultOpenGLTexState((GLTexState *)(this + 0x48));
  return;
}


