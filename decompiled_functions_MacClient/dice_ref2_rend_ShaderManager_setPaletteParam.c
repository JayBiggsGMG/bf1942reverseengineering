/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::setPaletteParam
 * Entry: 002316a8
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::setPaletteParam(unsigned int,
   dice::ref2::rend::ITexturePalette*) */

void __thiscall
dice::ref2::rend::ShaderManager::setPaletteParam
          (ShaderManager *this,uint param_1,ITexturePalette *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x14) + param_1 * 0x2c;
  if (*(int **)(iVar1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x10) + 4))();
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  *(ITexturePalette **)(iVar1 + 0x10) = param_2;
  if (param_2 != (ITexturePalette *)0x0) {
    (*(code *)**(undefined4 **)param_2)(param_2);
  }
  return;
}


