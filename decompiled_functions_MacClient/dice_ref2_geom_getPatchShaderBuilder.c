/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getPatchShaderBuilder
 * Entry: 002ce1ac
 * Naming: semantic
 */


/* dice::ref2::geom::getPatchShaderBuilder() */

undefined8 dice::ref2::geom::getPatchShaderBuilder(void)

{
  int *piVar2;
  undefined8 uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,"PatchTerrain");
  piVar2 = (int *)(**(code **)(*rend::shaderManager + 0x28))(rend::shaderManager,asStack_20);
  std::string::~string(asStack_20);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,0xebaf3bf9);
  }
  return uVar1;
}


