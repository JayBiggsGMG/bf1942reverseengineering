/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::unlock
 * Entry: 0023c0c8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::unlock(unsigned int) */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture3D::unlock(PCDX8Texture3D *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  
  if (*(int *)(this + 0x20) == 0) {
    pvVar1 = *(void **)(*(int *)(this + 0x88) + param_1 * 0x38 + 0xc);
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
    uVar3 = 0;
    *(undefined4 *)(*(int *)(this + 0x88) + param_1 * 0x38 + 0xc) = 0;
  }
  else {
    iVar5 = param_1 * 0x38;
    iVar2 = *(int *)(this + 0x88);
    if ((*(int *)(iVar2 + iVar5) == 0) || (*(int *)(iVar2 + iVar5 + 0x30) != 0)) {
      *(int *)(iVar2 + iVar5 + 0x30) = *(int *)(iVar2 + iVar5 + 0x30) + -1;
    }
    else {
      cVar4 = (**(code **)(*(int *)this + 0x5c))();
      if (cVar4 == '\0') {
        return 0;
      }
      *(undefined1 *)(*(int *)(this + 0x88) + iVar5 + 0x35) = 1;
      cVar4 = haveAllMipMapsData(this);
      if ((cVar4 != '\0') && (io::cacheManager != 0)) {
        (**(code **)(*(int *)this + 0x80))(this);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


