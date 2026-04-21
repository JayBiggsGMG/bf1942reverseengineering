/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferAllocatedSizeBytes
 * Entry: 002340c4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferAllocatedSizeBytes() */

undefined * __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferAllocatedSizeBytes
          (PCDX8IndexBlockMapper *this)

{
  undefined *puVar1;
  
  puVar1 = m_unStaticIndexBufferSizeBytes;
  if ((*(uint *)(this + 0x1c) & 2) != 0) {
    puVar1 = m_unDynamicIndexBufferSizeBytes;
  }
  return puVar1;
}


