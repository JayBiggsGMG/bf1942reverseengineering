/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::IDirect3DCubeTexture8_Mac
 * Entry: 000166a4
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::IDirect3DCubeTexture8_Mac() */

void __thiscall
IDirect3DCubeTexture8_Mac::IDirect3DCubeTexture8_Mac(IDirect3DCubeTexture8_Mac *this)

{
  IDirect3DBaseTexture8_Mac::IDirect3DBaseTexture8_Mac((IDirect3DBaseTexture8_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f1940;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f197c;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f19c4;
  *(undefined ***)(this + 0x60) = &PTR_QueryInterface_008f1a18;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0x8513;
  GetDefaultOpenGLTexState((GLTexState *)(this + 0x48));
  return;
}


