/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemIndexBlock::setDX8SysmemIndexBuffer
 * Entry: 0025369c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemIndexBlock::setDX8SysmemIndexBuffer(unsigned char*) */

void __thiscall
dice::ref2::rend::DX8SysmemIndexBlock::setDX8SysmemIndexBuffer
          (DX8SysmemIndexBlock *this,uchar *param_1)

{
  *(uchar **)(this + 0x2c) = param_1;
  return;
}


