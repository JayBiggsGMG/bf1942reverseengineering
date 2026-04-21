/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8SysmemVertexBlock::releaseEngineFormatVertices
 * Entry: 00253fd0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8SysmemVertexBlock::releaseEngineFormatVertices() */

void __thiscall
dice::ref2::rend::DX8SysmemVertexBlock::releaseEngineFormatVertices(DX8SysmemVertexBlock *this)

{
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x40));
    *(undefined4 *)(this + 0x40) = 0;
  }
  return;
}


