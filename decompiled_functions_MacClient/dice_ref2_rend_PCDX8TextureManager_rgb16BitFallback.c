/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::rgb16BitFallback
 * Entry: 00241734
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::rgb16BitFallback(dice::ref2::rend::TextureFormat) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::rgb16BitFallback(PCDX8TextureManager *this,ulonglong param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar4 = *(int **)(this + 0x40);
  while( true ) {
    piVar6 = *(int **)(this + 0x40);
    iVar5 = (int)param_2;
    if (piVar4 == piVar6 + *(int *)(this + 0x44)) break;
    iVar2 = getNativeFormatFromEngineFormat(this,6);
    if (*piVar4 == iVar2) {
      iVar2 = (int)((param_2 - (longlong)
                               (int)((param_2 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x38)) *
                               (longlong)(int)*(uint *)(this + 0x38) & 0x3fffffff) << 2);
      puVar3 = *(undefined4 **)(*(int *)(this + 0x34) + iVar2);
      goto LAB_002417a4;
    }
    piVar4 = piVar4 + 1;
  }
  while( true ) {
    if (piVar6 == (int *)(*(int *)(this + 0x40) + *(int *)(this + 0x44) * 4)) {
      return 0;
    }
    iVar2 = getNativeFormatFromEngineFormat(this,7);
    if (*piVar6 == iVar2) break;
    piVar6 = piVar6 + 1;
  }
  iVar2 = (int)((param_2 - (longlong)
                           (int)((param_2 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x38)) *
                           (longlong)(int)*(uint *)(this + 0x38) & 0x3fffffff) << 2);
  puVar3 = *(undefined4 **)(*(int *)(this + 0x34) + iVar2);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_00241868:
      if (!bVar1) {
        puVar3 = operator_new(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(*(int *)(this + 0x34) + iVar2);
          puVar3[1] = iVar5;
          puVar3[2] = piVar6;
        }
        *(undefined4 **)(*(int *)(this + 0x34) + iVar2) = puVar3;
      }
      return 1;
    }
    if (puVar3[1] == iVar5) {
      bVar1 = true;
      goto LAB_00241868;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
LAB_002417a4:
  if (puVar3 == (undefined4 *)0x0) {
    bVar1 = false;
LAB_002417b0:
    if (!bVar1) {
      puVar3 = operator_new(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(*(int *)(this + 0x34) + iVar2);
        puVar3[1] = iVar5;
        puVar3[2] = piVar4;
      }
      *(undefined4 **)(*(int *)(this + 0x34) + iVar2) = puVar3;
    }
    return 1;
  }
  if (puVar3[1] == iVar5) {
    bVar1 = true;
    goto LAB_002417b0;
  }
  puVar3 = (undefined4 *)*puVar3;
  goto LAB_002417a4;
}


