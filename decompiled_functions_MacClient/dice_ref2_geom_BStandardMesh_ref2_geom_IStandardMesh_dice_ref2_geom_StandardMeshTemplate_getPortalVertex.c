/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::getPortalVertex
 * Entry: 00870640
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getPortalVertex(unsigned int, unsigned int) const */

void dice::ref2::geom::
     BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
     getPortalVertex(uint param_1,uint param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 300);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_2);
  return;
}


