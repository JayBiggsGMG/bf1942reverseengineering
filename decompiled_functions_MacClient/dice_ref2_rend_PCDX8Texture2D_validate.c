/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::validate
 * Entry: 0023ad3c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::validate() */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture2D::validate(PCDX8Texture2D *this)

{
  bool bVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  lVar2 = (longlong)(int)this;
  bVar1 = false;
  if (this[0x98] == (PCDX8Texture2D)0x0) {
    return 0;
  }
  piVar3 = (int *)(**(code **)(*io::cacheManager + 0x10))(io::cacheManager,lVar2 + 0x70);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x80,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x84,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x88,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x8c,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x90,4);
  (**(code **)(*piVar3 + 0xc))(piVar3,lVar2 + 0x94,4);
  if (*(int *)(this + 0x94) == *(int *)(this + 0x40)) {
    uVar4 = PCDX8TextureManager::mapEngineFormatToNativeFormat
                      (*(PCDX8TextureManager **)(this + 0x1c),*(undefined4 *)(this + 0x34));
    iVar5 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                      (*(PCDX8TextureManager **)(this + 0x1c),uVar4);
    if ((((*(int *)(this + 0x90) == iVar5) && (*(int *)(this + 0x88) == *(int *)(this + 0x50))) &&
        (*(int *)(this + 0x84) == *(int *)(this + 0x4c))) &&
       (*(int *)(this + 0x8c) == *(int *)(this + 0x48))) goto LAB_0023aeb8;
  }
  bVar1 = true;
LAB_0023aeb8:
  (**(code **)(*piVar3 + 4))(piVar3);
  if ((bVar1) && (io::cacheManager != (int *)0x0)) {
    (**(code **)(*io::cacheManager + 0x18))(io::cacheManager,lVar2 + 0x70);
  }
  return 1;
}


