/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineARGB1555Mapping
 * Entry: 00240c1c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineARGB1555Mapping() */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureManager::determineARGB1555Mapping(PCDX8TextureManager *this)

{
  bool bVar1;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar2;
  int *piVar5;
  
  piVar5 = *(int **)(this + 0x40);
  while( true ) {
    if (piVar5 == (int *)(*(int *)(this + 0x40) + *(int *)(this + 0x44) * 4)) {
      uVar2 = argb16BitFallback(this,5);
      if ((uVar2 & 0xff) != 0) {
        return uVar2;
      }
      uVar2 = rgb16BitFallback(this,5);
      return uVar2;
    }
    iVar3 = getNativeFormatFromEngineFormat(this,5);
    if (*piVar5 == iVar3) break;
    piVar5 = piVar5 + 1;
  }
  iVar3 = (DAT_00914e20 - (DAT_00914e20 / *(uint *)(this + 0x38)) * *(uint *)(this + 0x38)) * 4;
  puVar4 = *(undefined4 **)(*(int *)(this + 0x34) + iVar3);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_00240cb0:
      if (!bVar1) {
        puVar4 = operator_new(0xc);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(*(int *)(this + 0x34) + iVar3);
          puVar4[1] = DAT_00914e20;
          puVar4[2] = piVar5;
        }
        *(undefined4 **)(*(int *)(this + 0x34) + iVar3) = puVar4;
      }
      return 1;
    }
    if (puVar4[1] == DAT_00914e20) {
      bVar1 = true;
      goto LAB_00240cb0;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}


