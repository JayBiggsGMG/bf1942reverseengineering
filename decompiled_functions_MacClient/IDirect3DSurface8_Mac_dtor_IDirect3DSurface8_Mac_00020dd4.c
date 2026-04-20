/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::~IDirect3DSurface8_Mac
 * Entry: 00020dd4
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::~IDirect3DSurface8_Mac() */

void __thiscall IDirect3DSurface8_Mac::~IDirect3DSurface8_Mac(IDirect3DSurface8_Mac *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f1f28;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1f64;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f1fa8;
  if (*(int *)(this + 0x20) == 1) {
    *(undefined4 *)(this + 0x38) = 0;
  }
  else if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
    *(undefined4 *)(this + 0x34) = 0;
  }
  IDirect3DResource8_Mac::~IDirect3DResource8_Mac((IDirect3DResource8_Mac *)this);
  operator_delete(this);
  return;
}


