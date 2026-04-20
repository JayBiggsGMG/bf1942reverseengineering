/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::IDirect3DVolumeTexture8_Mac
 * Entry: 00022b3c
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::IDirect3DVolumeTexture8_Mac() */

void __thiscall
IDirect3DVolumeTexture8_Mac::IDirect3DVolumeTexture8_Mac(IDirect3DVolumeTexture8_Mac *this)

{
  IDirect3DBaseTexture8_Mac::IDirect3DBaseTexture8_Mac((IDirect3DBaseTexture8_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f21c4;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f2200;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f2248;
  *(undefined ***)(this + 0x60) = &PTR_QueryInterface_008f229c;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0x806f;
  GetDefaultOpenGLTexState((GLTexState *)(this + 0x48));
  return;
}


