/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::loadLightmap
 * Entry: 008630c0
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::loadLightmap() */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::loadLightmap
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this)

{
  undefined4 uVar1;
  string asStack_20 [32];
  
  if ((*(char *)(*(int *)(this + 0x24) + 0xd4) != '\0') &&
     (*(int *)(*(int *)(this + 0x24) + 0x138) == 0)) {
    getLightmapName();
    if (*(int *)(this + 0x140) == 0) {
      uVar1 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_20);
      if (*(int **)(this + 0x140) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0x140) + 4))();
        *(undefined4 *)(this + 0x140) = 0;
      }
      *(undefined4 *)(this + 0x140) = uVar1;
    }
    else {
      (**(code **)(*rend::textureManager + 0x1c))();
    }
    std::string::~string(asStack_20);
  }
  return;
}


