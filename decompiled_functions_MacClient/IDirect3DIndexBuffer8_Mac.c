/*
 * Program: Battlefield 1942
 * Function: IDirect3DIndexBuffer8_Mac::IDirect3DIndexBuffer8_Mac
 * Entry: 00020858
 * Naming: semantic
 */


/* IDirect3DIndexBuffer8_Mac::IDirect3DIndexBuffer8_Mac() */

void __thiscall
IDirect3DIndexBuffer8_Mac::IDirect3DIndexBuffer8_Mac(IDirect3DIndexBuffer8_Mac *this)

{
  IDirect3DResource8_Mac::IDirect3DResource8_Mac((IDirect3DResource8_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f1de0;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1e1c;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f1e5c;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


