/*
 * Program: Battlefield 1942
 * Function: IDirect3DVolumeTexture8_Mac::~IDirect3DVolumeTexture8_Mac
 * Entry: 00022ca8
 * Naming: semantic
 */


/* IDirect3DVolumeTexture8_Mac::~IDirect3DVolumeTexture8_Mac() */

void __thiscall
IDirect3DVolumeTexture8_Mac::~IDirect3DVolumeTexture8_Mac(IDirect3DVolumeTexture8_Mac *this)

{
  uint uVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_QueryInterface_008f21c4;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f2200;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f2248;
  *(undefined ***)(this + 0x60) = &PTR_QueryInterface_008f229c;
  if (*(ulong *)(this + 0x44) != 0xffffffff) {
    IDirect3DDevice8_Mac::MacDeleteTexture
              (*(IDirect3DDevice8_Mac **)(this + 0xc),*(ulong *)(this + 0x44));
  }
  (**(code **)(*(int *)this + 0x20))(this,&_IID_IDirect3DSurface8);
  if (*(int *)(this + 0x38) != 0) {
    iVar2 = 0;
    for (uVar1 = 0; uVar1 < *(uint *)(this + 0x28); uVar1 = uVar1 + 1) {
      if (*(void **)(*(int *)(this + 0x38) + iVar2) != (void *)0x0) {
        _free(*(void **)(*(int *)(this + 0x38) + iVar2));
      }
      iVar2 = iVar2 + 4;
    }
    _free(*(void **)(this + 0x38));
  }
  IDirect3DBaseTexture8_Mac::~IDirect3DBaseTexture8_Mac((IDirect3DBaseTexture8_Mac *)this);
  operator_delete(this);
  return;
}


