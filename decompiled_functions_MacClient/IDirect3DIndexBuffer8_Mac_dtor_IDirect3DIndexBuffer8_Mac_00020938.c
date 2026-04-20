/*
 * Program: Battlefield 1942
 * Function: IDirect3DIndexBuffer8_Mac::~IDirect3DIndexBuffer8_Mac
 * Entry: 00020938
 * Naming: semantic
 */


/* IDirect3DIndexBuffer8_Mac::~IDirect3DIndexBuffer8_Mac() */

void __thiscall
IDirect3DIndexBuffer8_Mac::~IDirect3DIndexBuffer8_Mac(IDirect3DIndexBuffer8_Mac *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f1de0;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1e1c;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f1e5c;
  operator_delete__(*(void **)(this + 0x1c));
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  IDirect3DResource8_Mac::~IDirect3DResource8_Mac((IDirect3DResource8_Mac *)this);
  operator_delete(this);
  return;
}


