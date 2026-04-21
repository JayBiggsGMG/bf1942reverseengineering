/*
 * Program: Battlefield 1942
 * Function: IDirect3DSurface8_Mac::IDirect3DSurface8_Mac
 * Entry: 00020cd0
 * Naming: semantic
 */


/* IDirect3DSurface8_Mac::IDirect3DSurface8_Mac() */

void __thiscall IDirect3DSurface8_Mac::IDirect3DSurface8_Mac(IDirect3DSurface8_Mac *this)

{
  IDirect3DResource8_Mac::IDirect3DResource8_Mac((IDirect3DResource8_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f1f28;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1f64;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f1fa8;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  return;
}


