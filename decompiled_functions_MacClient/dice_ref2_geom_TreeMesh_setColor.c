/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::setColor
 * Entry: 0032ce34
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::setColor(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::geom::TreeMesh::setColor(TreeMesh *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  this[0x98] = SUB41((int)(*(float *)param_1 * 255.0),0);
  this[0x99] = SUB41((int)(fVar1 * 255.0),0);
  this[0x9a] = SUB41((int)(fVar2 * 255.0),0);
  return;
}


