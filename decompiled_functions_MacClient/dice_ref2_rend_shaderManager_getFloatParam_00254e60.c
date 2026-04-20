/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::shaderManager_getFloatParam
 * Entry: 00254e60
 * Naming: semantic
 */


/* dice::ref2::rend::shaderManager_getFloatParam(std::string const&) */

void dice::ref2::rend::shaderManager_getFloatParam(string *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*shaderManager + 0x2c))(shaderManager,param_1);
  (**(code **)(*shaderManager + 0x48))(shaderManager,uVar1);
  return;
}


