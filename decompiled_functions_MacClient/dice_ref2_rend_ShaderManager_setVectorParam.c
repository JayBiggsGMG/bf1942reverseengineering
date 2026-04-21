/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::setVectorParam
 * Entry: 0023178c
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::setVectorParam(unsigned int, dice::ref2::Vec4 const&) */

void __thiscall
dice::ref2::rend::ShaderManager::setVectorParam(ShaderManager *this,uint param_1,Vec4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_2 + 8);
  iVar1 = *(int *)(this + 0x14) + param_1 * 0x2c;
  *(undefined8 *)(iVar1 + 0x1c) = *(undefined8 *)param_2;
  *(undefined8 *)(iVar1 + 0x24) = uVar2;
  return;
}


