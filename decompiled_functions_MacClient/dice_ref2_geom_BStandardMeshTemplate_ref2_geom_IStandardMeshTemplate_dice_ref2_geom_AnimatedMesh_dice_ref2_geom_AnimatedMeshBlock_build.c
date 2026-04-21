/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>::build
 * Entry: 00861700
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::build(__bool8) */

undefined8 __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::build(BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
        *this,undefined1 param_2)

{
  char cVar4;
  undefined8 uVar1;
  int *piVar2;
  undefined4 uVar3;
  string asStack_20 [32];
  
  cVar4 = (**(code **)(*(int *)this + 0x9c))(this,param_2);
  if (cVar4 == '\0') {
    uVar1 = 0;
  }
  else {
    cVar4 = (**(code **)(*(int *)this + 0xc4))(this);
    if (cVar4 == '\0') {
      uVar1 = 0;
    }
    else {
      this[0x24] = (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
                    )0x1;
      std::string::string(asStack_20,"StandardMesh");
      piVar2 = (int *)(**(code **)(*rend::shaderManager + 0x28))(rend::shaderManager,asStack_20);
      if (*(int **)(this + 0x134) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x134) + 4))();
        *(undefined4 *)(this + 0x134) = 0;
      }
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 8))
                          (piVar2,"2bf4menu14CustomGameMenu22scrollUpCustomGameListEv");
        *(undefined4 *)(this + 0x134) = uVar3;
      }
      std::string::~string(asStack_20);
      if (*(undefined4 **)(this + 0x134) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(this + 0x134))();
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


