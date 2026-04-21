/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::argb32BitFallback
 * Entry: 00241b80
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::argb32BitFallback(dice::ref2::rend::TextureFormat) */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::argb32BitFallback(PCDX8TextureManager *this,int param_2)

{
  bool bVar1;
  ulonglong unaff_100001b2;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = *(int **)(this + 0x40);
  while( true ) {
    if (piVar4 == (int *)(*(int *)(this + 0x40) + *(int *)(this + 0x44) * 4)) {
      return 0;
    }
    iVar2 = getNativeFormatFromEngineFormat(this,2);
    if (*piVar4 == iVar2) break;
    piVar4 = piVar4 + 1;
  }
  iVar2 = (param_2 -
          (int)((unaff_100001b2 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x38)) *
          *(uint *)(this + 0x38)) * 4;
  puVar3 = *(undefined4 **)(*(int *)(this + 0x34) + iVar2);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_00241c08:
      if (!bVar1) {
        puVar3 = operator_new(0xc);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(*(int *)(this + 0x34) + iVar2);
          puVar3[1] = param_2;
          puVar3[2] = piVar4;
        }
        *(undefined4 **)(*(int *)(this + 0x34) + iVar2) = puVar3;
      }
      return 1;
    }
    if (puVar3[1] == param_2) {
      bVar1 = true;
      goto LAB_00241c08;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}


