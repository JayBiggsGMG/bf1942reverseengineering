/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::applySway
 * Entry: 0032c9d8
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::applySway(dice::ref2::Vec2 const&, float) */

void __thiscall dice::ref2::geom::TreeMesh::applySway(TreeMesh *this,Vec2 *param_1,float param_2)

{
  double dVar1;
  undefined8 uVar2;
  
  dVar1 = (double)param_2;
  uVar2 = (**(code **)(*treeRenderer + 0x24))(dVar1);
  (**(code **)(**(int **)(this + 0x174) + 0x14))(dVar1,uVar2,*(int **)(this + 0x174),param_1);
  return;
}


