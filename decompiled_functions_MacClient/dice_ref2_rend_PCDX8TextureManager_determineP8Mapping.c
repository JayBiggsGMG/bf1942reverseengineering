/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineP8Mapping
 * Entry: 00241150
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineP8Mapping() */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureManager::determineP8Mapping(PCDX8TextureManager *this)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  ulonglong uVar5;
  int *piVar6;
  
  piVar6 = *(int **)(this + 0x40);
  while( true ) {
    if (piVar6 == (int *)(*(int *)(this + 0x40) + *(int *)(this + 0x44) * 4)) {
      uVar5 = 0;
      cVar4 = (**(code **)(*rendererPCDX8 + 0x164))();
      if ((cVar4 == '\0') && (uVar5 = rgb32BitFallback(this,10), (uVar5 & 0xff) == 0)) {
        uVar5 = argb32BitFallback(this,10);
      }
      if ((uVar5 & 0xff) != 0) {
        return uVar5;
      }
      uVar5 = rgb16BitFallback(this,10);
      return uVar5;
    }
    iVar2 = getNativeFormatFromEngineFormat(this,10);
    if (*piVar6 == iVar2) break;
    piVar6 = piVar6 + 1;
  }
  iVar2 = (DAT_00914e30 - (DAT_00914e30 / *(uint *)(this + 0x38)) * *(uint *)(this + 0x38)) * 4;
  puVar3 = *(undefined4 **)(*(int *)(this + 0x34) + iVar2);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_002411e4:
      if (!bVar1) {
        puVar3 = operator_new(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(*(int *)(this + 0x34) + iVar2);
          puVar3[1] = DAT_00914e30;
          puVar3[2] = piVar6;
        }
        *(undefined4 **)(*(int *)(this + 0x34) + iVar2) = puVar3;
      }
      return 1;
    }
    if (puVar3[1] == DAT_00914e30) {
      bVar1 = true;
      goto LAB_002411e4;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}


