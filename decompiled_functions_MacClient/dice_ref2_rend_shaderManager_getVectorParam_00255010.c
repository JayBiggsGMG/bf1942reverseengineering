/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::shaderManager_getVectorParam
 * Entry: 00255010
 * Naming: semantic
 */


/* dice::ref2::rend::shaderManager_getVectorParam(std::string const&) */

void dice::ref2::rend::shaderManager_getVectorParam(string *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*shaderManager + 0x2c))(shaderManager,param_1);
  (**(code **)(*shaderManager + 0x58))(shaderManager,uVar1);
  return;
}


