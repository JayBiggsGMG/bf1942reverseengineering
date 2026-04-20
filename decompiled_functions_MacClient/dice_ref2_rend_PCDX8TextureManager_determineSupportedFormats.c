/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::determineSupportedFormats
 * Entry: 00240864
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::determineSupportedFormats() */

undefined8 dice::ref2::rend::PCDX8TextureManager::determineSupportedFormats(void)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = 0;
  do {
    if (uVar3 < 0x11) {
                    /* WARNING: Could not recover jumptable at 0x002408ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)((int)&DAT_0095a710 + iVar2))();
      return uVar1;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 4;
  } while ((int)uVar3 < 0x14);
  return 1;
}


