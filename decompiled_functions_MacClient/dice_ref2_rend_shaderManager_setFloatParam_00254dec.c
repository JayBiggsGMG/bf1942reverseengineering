/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::shaderManager_setFloatParam
 * Entry: 00254dec
 * Naming: semantic
 */


/* dice::ref2::rend::shaderManager_setFloatParam(std::string const&, float) */

void dice::ref2::rend::shaderManager_setFloatParam(string *param_1,float param_2)

{
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  uVar1 = (**(code **)(*shaderManager + 0x2c))(dVar2,shaderManager,param_1);
  (**(code **)(*shaderManager + 0x44))(dVar2,shaderManager,uVar1);
  return;
}


