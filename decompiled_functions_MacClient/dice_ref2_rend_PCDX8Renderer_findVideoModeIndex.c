/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::findVideoModeIndex
 * Entry: 002363b8
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::findVideoModeIndex(dice::ref2::rend::VIDEOMODE const&) */

longlong __thiscall
dice::ref2::rend::PCDX8Renderer::findVideoModeIndex(PCDX8Renderer *this,VIDEOMODE *param_1)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  uVar2 = (ulonglong)*(uint *)(this + 0xa8);
  lVar5 = 0;
  iVar4 = 0;
  if (0 < (int)*(uint *)(this + 0xa8)) {
    do {
      iVar1 = *(int *)(this + 0xa4);
      iVar3 = iVar1 + iVar4;
      if (((*(int *)param_1 == *(int *)(iVar1 + iVar4)) &&
          (*(int *)(param_1 + 4) == *(int *)(iVar3 + 4))) &&
         (*(int *)(param_1 + 8) == *(int *)(iVar3 + 8))) {
        if (*(int *)(param_1 + 0xc) == 0) {
          *(VIDEOMODE *)(iVar1 + (int)lVar5 * 0x14 + 0x10) = param_1[0x10];
          return lVar5;
        }
        if (*(int *)(param_1 + 0xc) == *(int *)(iVar3 + 0xc)) {
          *(VIDEOMODE *)(iVar1 + (int)lVar5 * 0x14 + 0x10) = param_1[0x10];
          return lVar5;
        }
      }
      iVar4 = iVar4 + 0x14;
      lVar5 = lVar5 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return -1;
}


