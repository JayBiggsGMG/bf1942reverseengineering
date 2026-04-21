/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::~IDirect3DCubeTexture8_Mac
 * Entry: 000167f4
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::~IDirect3DCubeTexture8_Mac() */

void __thiscall
IDirect3DCubeTexture8_Mac::~IDirect3DCubeTexture8_Mac(IDirect3DCubeTexture8_Mac *this)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = (longlong)(int)this;
  *(undefined ***)this = &PTR_QueryInterface_008f1940;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f197c;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f19c4;
  *(undefined ***)(this + 0x60) = &PTR_QueryInterface_008f1a18;
  if (*(ulong *)(this + 0x44) != 0xffffffff) {
    IDirect3DDevice8_Mac::MacDeleteTexture
              (*(IDirect3DDevice8_Mac **)(this + 0xc),*(ulong *)(this + 0x44));
  }
  (**(code **)(*(int *)this + 0x20))(lVar2,&_IID_IDirect3DSurface8);
  if (lVar2 != -100) {
    iVar1 = 0;
    do {
      _free(*(void **)((int)lVar2 + 100));
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 4;
    } while (iVar1 < 6);
  }
  IDirect3DBaseTexture8_Mac::~IDirect3DBaseTexture8_Mac((IDirect3DBaseTexture8_Mac *)this);
  operator_delete(this);
  return;
}


