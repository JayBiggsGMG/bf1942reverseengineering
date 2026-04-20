/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineL8Mapping
 * Entry: 00240ff4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineL8Mapping() */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureManager::determineL8Mapping(PCDX8TextureManager *this)

{
  bool bVar1;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  ulonglong uVar2;
  int *piVar6;
  
  piVar6 = *(int **)(this + 0x40);
  while( true ) {
    if (piVar6 == (int *)(*(int *)(this + 0x40) + *(int *)(this + 0x44) * 4)) {
      cVar5 = (**(code **)(*rendererPCDX8 + 0x164))();
      if ((cVar5 == '\0') && (uVar2 = argb32BitFallback(this,9), (uVar2 & 0xff) != 0)) {
        return uVar2;
      }
      uVar2 = rgb16BitFallback(this,9);
      return uVar2;
    }
    iVar3 = getNativeFormatFromEngineFormat(this,9);
    if (*piVar6 == iVar3) break;
    piVar6 = piVar6 + 1;
  }
  iVar3 = (DAT_00914e2c - (DAT_00914e2c / *(uint *)(this + 0x38)) * *(uint *)(this + 0x38)) * 4;
  puVar4 = *(undefined4 **)(*(int *)(this + 0x34) + iVar3);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_00241088:
      if (!bVar1) {
        puVar4 = operator_new(0xc);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(*(int *)(this + 0x34) + iVar3);
          puVar4[1] = DAT_00914e2c;
          puVar4[2] = piVar6;
        }
        *(undefined4 **)(*(int *)(this + 0x34) + iVar3) = puVar4;
      }
      return 1;
    }
    if (puVar4[1] == DAT_00914e2c) {
      bVar1 = true;
      goto LAB_00241088;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}


