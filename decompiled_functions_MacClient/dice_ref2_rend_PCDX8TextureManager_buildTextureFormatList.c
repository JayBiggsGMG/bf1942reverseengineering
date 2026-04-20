/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::buildTextureFormatList
 * Entry: 00240718
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::buildTextureFormatList() */

undefined8 __thiscall
dice::ref2::rend::PCDX8TextureManager::buildTextureFormatList(PCDX8TextureManager *this)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint local_30;
  int *local_2c [11];
  
  (**(code **)(**(int **)this + 0x18))(*(int **)this,local_2c);
  *(undefined4 *)(this + 0x4c) = 0x1f;
  piVar4 = &DAT_00914d48;
  for (iVar3 = 0; iVar3 < *(int *)(this + 0x4c); iVar3 = iVar3 + 1) {
    iVar2 = *piVar4;
    if (((((iVar2 == 0x15) || (iVar2 == 0x16)) || (iVar2 == 0x1a)) ||
        ((iVar2 == 0x19 || (iVar2 == 0x17)))) ||
       ((iVar2 == 0x31545844 || ((iVar2 == 0x33545844 || (iVar2 == 0x35545844)))))) {
      uVar1 = (**(code **)(**(int **)(this + 4) + 0x1c8))();
      iVar2 = (**(code **)(*local_2c[0] + 0x28))(local_2c[0],0,1,uVar1,0,3,iVar2);
      if (iVar2 == 0) {
        local_30 = local_30 & 0xffffff;
        std::__vec_deleter<_D3DFORMAT,std::allocator<_D3DFORMAT>>::push_back
                  ((longlong)(int)this + 0x40,piVar4,local_30);
      }
    }
    piVar4 = piVar4 + 1;
  }
  determineSupportedFormats();
  if (local_2c[0] != (int *)0x0) {
    (**(code **)(*local_2c[0] + 8))();
  }
  return 1;
}


