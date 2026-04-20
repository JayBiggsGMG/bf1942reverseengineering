/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::init
 * Entry: 003266c8
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::init() */

void __thiscall dice::ref2::geom::StandardMeshRenderer::init(StandardMeshRenderer *this)

{
  int *piVar1;
  undefined4 uVar2;
  string asStack_20 [32];
  
  std::string::string(asStack_20,"StandardMesh");
  piVar1 = (int *)(**(code **)(*rend::shaderManager + 0x28))(rend::shaderManager,asStack_20);
  if (*(int **)(this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x98) + 4))();
    *(undefined4 *)(this + 0x98) = 0;
  }
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1,"2bf4menu14CustomGameMenu22scrollUpCustomGameListEv");
    *(undefined4 *)(this + 0x98) = uVar2;
  }
  std::string::~string(asStack_20);
  if (*(undefined4 **)(this + 0x98) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x98))();
  }
  return;
}


