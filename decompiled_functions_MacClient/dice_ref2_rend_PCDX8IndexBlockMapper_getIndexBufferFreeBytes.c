/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferFreeBytes
 * Entry: 00234008
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferFreeBytes() */

ulonglong __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::getIndexBufferFreeBytes(PCDX8IndexBlockMapper *this)

{
  ulonglong uVar1;
  
  if ((*(uint *)(this + 0x1c) & 2) == 0) {
    if ((*(uint *)(this + 0x1c) & 0x20) == 0) {
      uVar1 = (ulonglong)m_unStaticIndexBufferSizeBytes - (ulonglong)*(uint *)(this + 0x34) &
              ~-(ulonglong)
                ((ulonglong)m_unStaticIndexBufferSizeBytes < (ulonglong)*(uint *)(this + 0x34));
    }
    else {
      uVar1 = (ulonglong)m_unSysmemIndexBufferSizeBytes - (ulonglong)*(uint *)(this + 0x38) &
              ~-(ulonglong)
                ((ulonglong)m_unSysmemIndexBufferSizeBytes < (ulonglong)*(uint *)(this + 0x38));
    }
  }
  else {
    uVar1 = ZEXT48(m_unDynamicIndexBufferSizeBytes) - (ulonglong)*(uint *)(this + 0x34) &
            ~-(ulonglong)
              (ZEXT48(m_unDynamicIndexBufferSizeBytes) < (ulonglong)*(uint *)(this + 0x34));
  }
  return uVar1;
}


