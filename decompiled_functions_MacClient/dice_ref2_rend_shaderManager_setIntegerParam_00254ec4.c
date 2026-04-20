/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::shaderManager_setIntegerParam
 * Entry: 00254ec4
 * Naming: semantic
 */


/* dice::ref2::rend::shaderManager_setIntegerParam(std::string const&, int) */

void dice::ref2::rend::shaderManager_setIntegerParam(string *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*shaderManager + 0x2c))(shaderManager,param_1);
  (**(code **)(*shaderManager + 0x4c))(shaderManager,uVar1,param_2);
  return;
}


