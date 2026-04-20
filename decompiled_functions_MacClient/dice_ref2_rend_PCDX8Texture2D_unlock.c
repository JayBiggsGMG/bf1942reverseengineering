/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::unlock
 * Entry: 0023a4f8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::unlock(unsigned int) */

undefined8 __thiscall dice::ref2::rend::PCDX8Texture2D::unlock(PCDX8Texture2D *this,uint param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  
  iVar5 = param_1 * 0x28;
  pvVar1 = *(void **)(*(int *)(this + 0x9c) + iVar5 + 8);
  if ((pvVar1 != (void *)0x0) && (*(int *)(*(int *)(this + 0x9c) + iVar5 + 0x20) == 0)) {
    if (*(int *)(this + 0x20) == 0) {
      if (*(int *)(this + 0x2c) == 0) {
        operator_delete__(pvVar1);
        *(undefined4 *)(*(int *)(this + 0x9c) + iVar5 + 8) = 0;
        return 0;
      }
    }
    else if (*(int *)(this + 0x24) == 0) {
      operator_delete__(pvVar1);
      *(undefined4 *)(*(int *)(this + 0x9c) + iVar5 + 8) = 0;
      return 0;
    }
    piVar3 = (int *)PCDX8TextureManager::getTextureConverter(*(PCDX8TextureManager **)(this + 0x1c))
    ;
    local_34 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar5);
    local_3c = PCDX8TextureManager::getEngineFormatFromNativeFormat
                         (*(PCDX8TextureManager **)(this + 0x1c),*(uint *)(this + 0x3c));
    local_38 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar5 + 4);
    local_50 = getMipmapWidth(this,param_1);
    local_4c = getMipmapHeight(this,param_1);
    local_40 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar5 + 8);
    local_48 = *(undefined4 *)(this + 0x38);
    local_44 = *(undefined4 *)(*(int *)(this + 0x9c) + iVar5 + 0xc);
    local_2c = 0;
    local_30 = 0;
    (**(code **)(*piVar3 + 0xc))(piVar3,&local_50);
    operator_delete__(*(void **)(*(int *)(this + 0x9c) + iVar5 + 8));
    *(undefined4 *)(*(int *)(this + 0x9c) + iVar5 + 8) = 0;
  }
  iVar2 = *(int *)(this + 0x9c);
  if ((*(int *)(iVar2 + iVar5) == 0) || (*(int *)(iVar2 + iVar5 + 0x20) != 0)) {
    *(int *)(iVar2 + iVar5 + 0x20) = *(int *)(iVar2 + iVar5 + 0x20) + -1;
  }
  else {
    cVar4 = (**(code **)(*(int *)this + 0x60))(this,param_1);
    if (cVar4 == '\0') {
      return 0;
    }
    *(undefined1 *)(*(int *)(this + 0x9c) + iVar5 + 0x24) = 1;
    cVar4 = haveAllMipMapsData(this);
    if ((cVar4 != '\0') && (io::cacheManager != 0)) {
      (**(code **)(*(int *)this + 0x84))(this);
    }
  }
  return 1;
}


