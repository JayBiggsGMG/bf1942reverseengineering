/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::setDX8SysMemVertexBuffer
 * Entry: 00254010
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::setDX8SysMemVertexBuffer(unsigned char*) */

void __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::setDX8SysMemVertexBuffer
          (DX8SysmemVertexBlock *this,uchar *param_1)

{
  *(uchar **)(this + 0x44) = param_1;
  return;
}


