/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setRenderTarget
 * Entry: 00234644
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setRenderTarget(dice::ref2::rend::ITexture*,
   dice::ref2::rend::ITexture*) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::setRenderTarget
          (PCDX8Renderer *this,ITexture *param_1,ITexture *param_2)

{
  int *piVar2;
  int *piVar3;
  undefined8 uVar1;
  
  *(ITexture **)(this + 0x30) = param_1;
  *(ITexture **)(this + 0x2c) = param_2;
  if (param_1 == (ITexture *)0x0) {
    piVar2 = *(int **)(this + 8);
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c908);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,0);
  }
  if (param_2 == (ITexture *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x10c980);
    uVar1 = (**(code **)(*piVar3 + 0x20))();
  }
  *(ITexture **)(this + 0x30) = param_1;
  *(ITexture **)(this + 0x2c) = param_2;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x1c4))(this);
  (**(code **)(*piVar3 + 0x7c))(piVar3,piVar2,uVar1);
  if (param_1 != (ITexture *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return;
}


