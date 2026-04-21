/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::nativeUnlock
 * Entry: 0023de68
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::nativeUnlock() */

undefined8 __thiscall dice::ref2::rend::PCDX8TextureDepth2D::nativeUnlock(PCDX8TextureDepth2D *this)

{
  int iVar2;
  undefined8 uVar1;
  
  **(undefined4 **)(this + 0x54) = 0;
  *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
  if ((*(int **)(this + 0x1c) == (int *)0x0) ||
     (iVar2 = (**(code **)(**(int **)(this + 0x1c) + 0x28))(), -1 < iVar2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


