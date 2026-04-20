/*
 * Program: Battlefield 1942
 * Function: IDirect3DResource8_Mac::IDirect3DResource8_Mac
 * Entry: 00020a90
 * Naming: semantic
 */


/* IDirect3DResource8_Mac::IDirect3DResource8_Mac() */

void __thiscall IDirect3DResource8_Mac::IDirect3DResource8_Mac(IDirect3DResource8_Mac *this)

{
  IUnknown_Mac::IUnknown_Mac((IUnknown_Mac *)this);
  *(undefined ***)this = &PTR_QueryInterface_008f1ea0;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f1edc;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


