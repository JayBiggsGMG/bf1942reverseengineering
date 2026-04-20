/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferUsageBytes
 * Entry: 00244168
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferUsageBytes() */

undefined4 __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferUsageBytes(PCDX8VertexBlockMapper *this)

{
  if ((*(uint *)(this + 0x20) & 0x20) != 0) {
    return *(undefined4 *)(this + 0x3c);
  }
  return *(undefined4 *)(this + 0x38);
}


