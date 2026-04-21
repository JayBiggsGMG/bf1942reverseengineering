/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::releaseLockInfo
 * Entry: 0023bbf0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::releaseLockInfo() */

void __thiscall dice::ref2::rend::PCDX8Texture3D::releaseLockInfo(PCDX8Texture3D *this)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x88) != 0) {
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(this + 0x38); uVar2 = uVar2 + 1) {
      pvVar1 = *(void **)(*(int *)(this + 0x88) + iVar3 + 0xc);
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
      }
      iVar3 = iVar3 + 0x38;
    }
    operator_delete__(*(void **)(this + 0x88));
    *(undefined4 *)(this + 0x88) = 0;
  }
  return;
}


