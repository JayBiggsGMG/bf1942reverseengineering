/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::applySwayForce
 * Entry: 0032caec
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::applySwayForce(float) */

void __thiscall dice::ref2::geom::TreeMesh::applySwayForce(TreeMesh *this,float param_1)

{
  double dVar1;
  undefined8 uVar2;
  
  dVar1 = (double)param_1;
  uVar2 = (**(code **)(*treeRenderer + 0x24))(dVar1);
  (**(code **)(**(int **)(this + 0x174) + 0x18))(dVar1,uVar2);
  return;
}


