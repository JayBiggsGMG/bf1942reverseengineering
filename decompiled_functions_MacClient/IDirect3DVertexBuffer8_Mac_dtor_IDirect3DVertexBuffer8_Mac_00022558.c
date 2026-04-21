/*
 * Program: Battlefield 1942
 * Function: IDirect3DVertexBuffer8_Mac::~IDirect3DVertexBuffer8_Mac
 * Entry: 00022558
 * Naming: semantic
 */


/* IDirect3DVertexBuffer8_Mac::~IDirect3DVertexBuffer8_Mac() */

void __thiscall
IDirect3DVertexBuffer8_Mac::~IDirect3DVertexBuffer8_Mac(IDirect3DVertexBuffer8_Mac *this)

{
  *(undefined ***)this = &PTR_QueryInterface_008f2108;
  *(undefined ***)(this + 8) = &PTR_QueryInterface_008f2144;
  *(undefined ***)(this + 0x18) = &PTR_QueryInterface_008f2184;
  if ((*(int *)(this + 0x110) != 0) && (*(int *)(this + 0x114) != 0)) {
    _glFinishObjectAPPLE(0x8074);
    _glVertexArrayRangeAPPLE(0,*(undefined4 *)(this + 0x30));
    _glDeleteVertexArraysAPPLE(1,(longlong)(int)this + 0x114);
    *(undefined4 *)(this + 0x114) = 0;
    *(undefined4 *)(this + 0x110) = 0;
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    _free(*(void **)(this + 0x1c));
  }
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  IDirect3DResource8_Mac::~IDirect3DResource8_Mac((IDirect3DResource8_Mac *)this);
  operator_delete(this);
  return;
}


