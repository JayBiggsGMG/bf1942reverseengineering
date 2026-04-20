/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::enumerateStoreDisplayModes
 * Entry: 00237894
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::enumerateStoreDisplayModes() */

longlong __thiscall dice::ref2::rend::PCDX8Renderer::enumerateStoreDisplayModes(PCDX8Renderer *this)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  lVar5 = 0;
  uVar1 = (**(code **)(**(int **)(this + 0x8c) + 0x18))(*(int **)(this + 0x8c),0);
  *(int *)(this + 0xa8) = (int)uVar1;
  uVar2 = ___cxa_vec_new(uVar1,0x14,0,VIDEOMODE::VIDEOMODE,0);
  iVar6 = 0;
  *(undefined4 *)(this + 0xa4) = uVar2;
  lVar4 = 0;
  while( true ) {
    if (*(int *)(this + 0xa8) <= (int)lVar4) break;
    (**(code **)(**(int **)(this + 0x8c) + 0x1c))(*(int **)(this + 0x8c),0,lVar4,&local_30);
    cVar3 = verifyDisplayMode((_D3DDISPLAYMODE *)this);
    if (cVar3 != '\0') {
      *(undefined4 *)(*(int *)(this + 0xa4) + iVar6) = local_30;
      *(undefined4 *)(*(int *)(this + 0xa4) + iVar6 + 4) = local_2c;
      *(undefined4 *)(*(int *)(this + 0xa4) + iVar6 + 0xc) = local_28;
      *(undefined1 *)(*(int *)(this + 0xa4) + iVar6 + 0x10) = 0;
      uVar2 = getBitSize(this,local_24);
      *(undefined4 *)(*(int *)(this + 0xa4) + iVar6 + 8) = uVar2;
      if (*(int *)(*(int *)(this + 0xa4) + iVar6 + 8) != 0) {
        iVar6 = iVar6 + 0x14;
        lVar5 = lVar5 + 1;
      }
    }
    lVar4 = lVar4 + 1;
  }
  *(int *)(this + 0xa8) = (int)lVar5;
  return (longlong)((int)lVar5 >> 0x1f) + (ulonglong)(lVar5 != 0);
}


