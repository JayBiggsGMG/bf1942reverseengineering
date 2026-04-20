/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::release3DDevice
 * Entry: 00236f48
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::release3DDevice() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::release3DDevice(PCDX8Renderer *this)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (*(int *)(this + 0x90) != 0) {
    uVar1 = 0;
    do {
      (**(code **)(**(int **)(this + 0x90) + 0xf4))(*(int **)(this + 0x90),uVar1,0);
      uVar1 = uVar1 + 1;
    } while ((uVar1 & 0xffffffff) < 8);
    (**(code **)(**(int **)(this + 0x90) + 0x130))(*(int **)(this + 0x90),2);
    (**(code **)(**(int **)(this + 0x90) + 0x160))(*(int **)(this + 0x90),0);
    (**(code **)(**(int **)(this + 0x90) + 0x154))(*(int **)(this + 0x90),0,0);
    lVar2 = 0;
    do {
      (**(code **)(**(int **)(this + 0x90) + 0x14c))(*(int **)(this + 0x90),lVar2,0,0);
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < 2);
    (**(code **)(**(int **)(this + 0x90) + 8))();
    *(undefined4 *)(this + 0x90) = 0;
  }
  return 1;
}


