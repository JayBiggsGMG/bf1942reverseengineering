/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::setDX8VertexBuffer
 * Entry: 00242938
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::setDX8VertexBuffer(IDirect3DVertexBuffer8*) */

void __thiscall
dice::ref2::rend::PCDX8VertexBlock::setDX8VertexBuffer
          (PCDX8VertexBlock *this,IDirect3DVertexBuffer8 *param_1)

{
  *(IDirect3DVertexBuffer8 **)(this + 0x4c) = param_1;
  return;
}


