/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::setDX8IndexBuffer
 * Entry: 002334e4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::setDX8IndexBuffer(IDirect3DIndexBuffer8*) */

void __thiscall
dice::ref2::rend::PCDX8IndexBlock::setDX8IndexBuffer
          (PCDX8IndexBlock *this,IDirect3DIndexBuffer8 *param_1)

{
  *(IDirect3DIndexBuffer8 **)(this + 0x2c) = param_1;
  return;
}


