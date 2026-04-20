/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::DX8ShaderManager
 * Entry: 00251110
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::DX8ShaderManager() */

void __thiscall dice::ref2::rend::DX8ShaderManager::DX8ShaderManager(DX8ShaderManager *this)

{
  int *piVar1;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_009692f8;
  *(undefined ***)this = &PTR_addRef_009181f8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(DX8ShaderManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(DX8ShaderManager **)(this + 0x1c) = this + 0x18;
  *(undefined4 *)(this + 0x20) = 0;
  piVar1 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c4))();
    *(int **)(this + 0x20) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}


