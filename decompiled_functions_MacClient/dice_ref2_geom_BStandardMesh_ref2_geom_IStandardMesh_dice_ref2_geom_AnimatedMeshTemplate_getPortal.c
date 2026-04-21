/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::getPortal
 * Entry: 00862c00
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::getPortal(unsigned int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&) const */

void dice::ref2::geom::
     BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
     getPortal(uint param_1,vector *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 300);
  (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
  return;
}


