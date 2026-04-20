/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::~IDirect3DTexture8_Mac
 * Entry: 000214f4
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::~IDirect3DTexture8_Mac() */

void __thiscall IDirect3DTexture8_Mac::~IDirect3DTexture8_Mac(IDirect3DTexture8_Mac *this)

{
  uint uVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_QueryInterface_008f1fdc;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f2018;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f2060;
  *(undefined ***)(this + 0x60) = &PTR_QueryInterface_008f20b4;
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


