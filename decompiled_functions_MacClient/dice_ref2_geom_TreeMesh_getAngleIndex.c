/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMesh::getAngleIndex
 * Entry: 00331c90
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMesh::getAngleIndex(dice::ref2::Vec3 const&) */

ulonglong __thiscall dice::ref2::geom::TreeMesh::getAngleIndex(TreeMesh *this,Vec3 *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  double dVar3;
  
  uVar1 = *(uint *)(*(int *)(this + 0x18) + 0xd0);
  dVar3 = (double)getAngle(this,param_1);
  uVar2 = FUN_007a4420((double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar1) -
                                                      4503599627370496.0) * dVar3));
  if ((ulonglong)uVar1 <= (uVar2 & 0xffffffff)) {
    uVar2 = (ulonglong)uVar1 - 1;
  }
  return uVar2;
}


