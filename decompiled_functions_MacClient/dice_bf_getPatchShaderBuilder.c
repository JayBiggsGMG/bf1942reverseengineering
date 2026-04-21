/*
 * Program: Battlefield 1942
 * Function: dice::bf::getPatchShaderBuilder
 * Entry: 005c2cb8
 * Naming: semantic
 */


/* dice::bf::getPatchShaderBuilder() */

undefined8 dice::bf::getPatchShaderBuilder(void)

{
  int *piVar2;
  undefined8 uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,"PatchTerrain");
  piVar2 = (int *)(**(code **)(*ref2::rend::shaderManager + 0x28))
                            (ref2::rend::shaderManager,asStack_20);
  std::string::~string(asStack_20);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,0xebaf3bf9);
  }
  return uVar1;
}


