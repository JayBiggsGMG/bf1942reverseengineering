/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::copy
 * Entry: 00235328
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::copy(dice::ref2::rend::RenderBufferType,
   dice::ref2::rend::RenderBufferType, dice::ref2::rend::ITexture*, dice::ref2::rend::ITexture*) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Renderer::copy
          (PCDX8Renderer *this,undefined8 param_2,undefined8 param_3,int *param_4,int *param_5)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_4 == (int *)0x0) {
    piVar2 = *(int **)(this + 8);
    uVar1 = PCDX8TextureManager::getEngineFormatFromNativeFormat
                      (*(PCDX8TextureManager **)(this + 0xf8),*(uint *)(this + 0xc0));
    PCDX8TextureManager::checkDeviceFormat(*(PCDX8TextureManager **)(this + 0xf8),uVar1,8);
  }
  else {
    piVar2 = (int *)(**(code **)(*param_4 + 8))(param_4,0x10c908);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,0);
  }
  if (param_5 == (int *)0x0) {
    piVar3 = *(int **)(this + 8);
  }
  else {
    piVar3 = (int *)(**(code **)(*param_5 + 8))(param_5,0x10c908);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x28))(piVar3,0);
  }
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    (**(code **)(**(int **)(this + 0x90) + 0x70))(*(int **)(this + 0x90),piVar2,0,0,piVar3,0);
  }
  if ((param_4 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  if ((param_5 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return 1;
}


