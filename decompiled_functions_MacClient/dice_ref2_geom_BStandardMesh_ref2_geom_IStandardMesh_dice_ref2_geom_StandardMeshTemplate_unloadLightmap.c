/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::unloadLightmap
 * Entry: 00870bf8
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::unloadLightmap() */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
unloadLightmap(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
               *this)

{
  string asStack_20 [32];
  
  if ((*(char *)(*(int *)(this + 0x24) + 0xd4) != '\0') && (*(int *)(this + 0x140) != 0)) {
    getLightmapName();
    (**(code **)(*rend::textureManager + 0x28))(rend::textureManager,asStack_20);
    std::string::~string(asStack_20);
    if (*(int **)(this + 0x140) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x140) + 4))();
      *(undefined4 *)(this + 0x140) = 0;
    }
    *(undefined4 *)(this + 0x140) = 0;
  }
  return;
}


