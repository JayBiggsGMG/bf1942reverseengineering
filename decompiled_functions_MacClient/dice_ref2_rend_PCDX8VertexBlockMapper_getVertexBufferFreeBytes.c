/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferFreeBytes
 * Entry: 00244068
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferFreeBytes() */

ulonglong __thiscall
dice::ref2::rend::PCDX8VertexBlockMapper::getVertexBufferFreeBytes(PCDX8VertexBlockMapper *this)

{
  ulonglong uVar1;
  int iVar3;
  longlong lVar2;
  
  if ((*(uint *)(this + 0x20) & 2) == 0) {
    if ((*(uint *)(this + 0x20) & 0x20) == 0) {
      if (PTR_LAB_00914eb8 < *(undefined **)(this + 0x38)) {
        uVar1 = 0;
      }
      else {
        iVar3 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
        if ((iVar3 == 0) || ((*(uint *)(this + 0x20) & 1) == 0)) {
          uVar1 = ZEXT48(PTR_LAB_00914eb8) - (ulonglong)*(uint *)(this + 0x38);
        }
        else {
          lVar2 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
          uVar1 = lVar2 - (ulonglong)*(uint *)(this + 0x38);
        }
      }
    }
    else {
      uVar1 = (ulonglong)m_unSysMemVertexBufferSizeBytes - (ulonglong)*(uint *)(this + 0x3c) &
              ~-(ulonglong)
                ((ulonglong)m_unSysMemVertexBufferSizeBytes < (ulonglong)*(uint *)(this + 0x3c));
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


