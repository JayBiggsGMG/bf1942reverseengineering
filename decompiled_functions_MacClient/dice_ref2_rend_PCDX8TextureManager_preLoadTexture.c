/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureManager::preLoadTexture
 * Entry: 0023fd6c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureManager::preLoadTexture(dice::ref2::rend::ITexture*) */

void __thiscall
dice::ref2::rend::PCDX8TextureManager::preLoadTexture(PCDX8TextureManager *this,ITexture *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c908);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c91c);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c96c);
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x20))();
        (**(code **)(*piVar1 + 0x24))();
      }
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x20))();
      (**(code **)(*piVar1 + 0x24))();
    }
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
    (**(code **)(*piVar1 + 0x24))();
  }
  return;
}


