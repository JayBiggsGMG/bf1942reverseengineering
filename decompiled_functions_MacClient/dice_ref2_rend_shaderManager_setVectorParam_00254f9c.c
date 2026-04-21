/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::shaderManager_setVectorParam
 * Entry: 00254f9c
 * Naming: semantic
 */


/* dice::ref2::rend::shaderManager_setVectorParam(std::string const&, dice::ref2::Vec4 const&) */

void dice::ref2::rend::shaderManager_setVectorParam(string *param_1,Vec4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*shaderManager + 0x2c))(shaderManager,param_1);
  (**(code **)(*shaderManager + 0x54))(shaderManager,uVar1,param_2);
  return;
}


