/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlock::releaseEngineFormatVertices
 * Entry: 002428f0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlock::releaseEngineFormatVertices() */

void __thiscall
dice::ref2::rend::PCDX8VertexBlock::releaseEngineFormatVertices(PCDX8VertexBlock *this)

{
  if (*(void **)(this + 0x44) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x44));
    *(undefined4 *)(this + 0x44) = 0;
  }
  return;
}


