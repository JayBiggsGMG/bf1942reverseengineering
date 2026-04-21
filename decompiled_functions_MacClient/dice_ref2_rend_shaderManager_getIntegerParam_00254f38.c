/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::shaderManager_getIntegerParam
 * Entry: 00254f38
 * Naming: semantic
 */


/* dice::ref2::rend::shaderManager_getIntegerParam(std::string const&) */

void dice::ref2::rend::shaderManager_getIntegerParam(string *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*shaderManager + 0x2c))(shaderManager,param_1);
  (**(code **)(*shaderManager + 0x50))(shaderManager,uVar1);
  return;
}


