/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getStandardMeshShaderBuilder
 * Entry: 00308298
 * Naming: semantic
 */


/* dice::ref2::geom::getStandardMeshShaderBuilder() */

undefined8 dice::ref2::geom::getStandardMeshShaderBuilder(void)

{
  int *piVar2;
  undefined8 uVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,"StandardMesh");
  piVar2 = (int *)(**(code **)(*rend::shaderManager + 0x28))(rend::shaderManager,asStack_20);
  std::string::~string(asStack_20);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,"2bf4menu14CustomGameMenu22scrollUpCustomGameListEv");
  }
  return uVar1;
}


