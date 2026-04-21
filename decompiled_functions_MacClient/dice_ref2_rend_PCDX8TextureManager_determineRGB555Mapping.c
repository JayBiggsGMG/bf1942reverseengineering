/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineRGB555Mapping
 * Entry: 00240d78
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineRGB555Mapping() */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::determineRGB555Mapping(PCDX8TextureManager *this)

{
  bool bVar1;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar2;
  int *piVar5;
  
  piVar5 = *(int **)(this + 0x40);
  while( true ) {
    if (piVar5 == (int *)(*(int *)(this + 0x40) + *(int *)(this + 0x44) * 4)) {
      uVar2 = rgb16BitFallback(this,7);
      return uVar2;
    }
    iVar3 = getNativeFormatFromEngineFormat(this,7);
    if (*piVar5 == iVar3) break;
    piVar5 = piVar5 + 1;
  }
  iVar3 = (DAT_00914e24 - (DAT_00914e24 / *(uint *)(this + 0x38)) * *(uint *)(this + 0x38)) * 4;
  puVar4 = *(undefined4 **)(*(int *)(this + 0x34) + iVar3);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_00240e0c:
      if (!bVar1) {
        puVar4 = operator_new(0xc);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(*(int *)(this + 0x34) + iVar3);
          puVar4[1] = DAT_00914e24;
          puVar4[2] = piVar5;
        }
        *(undefined4 **)(*(int *)(this + 0x34) + iVar3) = puVar4;
      }
      return 1;
    }
    if (puVar4[1] == DAT_00914e24) {
      bVar1 = true;
      goto LAB_00240e0c;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}


