/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::nativeUnlock
 * Entry: 0023c1ec
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::nativeUnlock(unsigned int) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture3D::nativeUnlock(PCDX8Texture3D *this,uint param_1)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = param_1 * 0x38;
  *(undefined4 *)(*(int *)(this + 0x88) + iVar2) = 0;
  *(undefined4 *)(*(int *)(this + 0x88) + iVar2 + 4) = 0;
  *(undefined4 *)(*(int *)(this + 0x88) + iVar2 + 8) = 0;
  if ((*(int **)(this + 0x20) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x44))(), -1 < iVar2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


