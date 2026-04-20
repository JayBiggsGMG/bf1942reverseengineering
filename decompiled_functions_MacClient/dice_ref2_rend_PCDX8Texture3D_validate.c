/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::validate
 * Entry: 0023c554
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::validate() */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture3D::validate(PCDX8Texture3D *this)

{
  bool bVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  lVar2 = (longlong)(int)this;
  bVar1 = false;
  if (this[0x84] == (PCDX8Texture3D)0x0) {
    return 0;
  }
  piVar3 = (int *)(**(code **)(*io::cacheManager + 0x10))(io::cacheManager,lVar2 + 0x58);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x68,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x6c,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x70,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x74,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x78,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x7c,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x80,4);
  if (*(int *)(this + 0x80) == *(int *)(this + 0x30)) {
    uVar4 = PCDX8TextureManager::mapEngineFormatToNativeFormat
                      (*(PCDX8TextureManager **)(this + 0x1c),*(undefined4 *)(this + 0x24));
    iVar5 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                      (*(PCDX8TextureManager **)(this + 0x1c),uVar4);
    if ((((*(int *)(this + 0x7c) == iVar5) && (*(int *)(this + 0x70) == *(int *)(this + 0x40))) &&
        (*(int *)(this + 0x6c) == *(int *)(this + 0x3c))) &&
       ((*(int *)(this + 0x74) == *(int *)(this + 0x44) &&
        (*(int *)(this + 0x78) == *(int *)(this + 0x38))))) goto LAB_0023c6fc;
  }
  bVar1 = true;
LAB_0023c6fc:
  (**(code **)(*piVar3 + 4))(piVar3);
  if ((bVar1) && (io::cacheManager != (int *)0x0)) {
    (**(code **)(*io::cacheManager + 0x18))(io::cacheManager,lVar2 + 0x58);
  }
  return 1;
}


