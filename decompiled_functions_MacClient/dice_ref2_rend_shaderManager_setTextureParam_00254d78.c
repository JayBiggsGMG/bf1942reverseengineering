/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::shaderManager_setTextureParam
 * Entry: 00254d78
 * Naming: semantic
 */


/* dice::ref2::rend::shaderManager_setTextureParam(std::string const&, dice::ref2::rend::ITexture*)
    */

void dice::ref2::rend::shaderManager_setTextureParam(string *param_1,ITexture *param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*shaderManager + 0x2c))(shaderManager,param_1);
  (**(code **)(*shaderManager + 0x34))(shaderManager,uVar1,param_2);
  return;
}


