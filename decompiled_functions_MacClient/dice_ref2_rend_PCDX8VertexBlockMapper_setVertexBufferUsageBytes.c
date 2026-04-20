/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::setVertexBufferUsageBytes
 * Entry: 00244150
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::setVertexBufferUsageBytes(unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::setVertexBufferUsageBytes
          (PCDX8VertexBlockMapper *this,uint param_1)

{
  if ((*(uint *)(this + 0x20) & 0x20) != 0) {
    *(uint *)(this + 0x3c) = param_1;
  }
  *(uint *)(this + 0x38) = param_1;
  return;
}


