/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferAllocatedSizeBytes
 * Entry: 00244184
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferAllocatedSizeBytes() */

undefined4 __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferAllocatedSizeBytes
          (PCDX8VertexBlockMapper *this)

{
  undefined4 uVar1;
  
  if ((*(uint *)(this + 0x20) & 2) == 0) {
    uVar1 = m_unSysMemVertexBufferSizeBytes;
    if ((*(uint *)(this + 0x20) & 0x20) == 0) {
      uVar1 = *(undefined4 *)(this + 0x38);
    }
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x44);
  }
  return uVar1;
}


