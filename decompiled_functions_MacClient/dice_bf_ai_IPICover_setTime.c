/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPICover::setTime
 * Entry: 008dd0b4
 * Naming: semantic
 */


/* dice::bf::ai::IPICover::setTime(float) */

void dice::bf::ai::IPICover::setTime(float param_1)

{
  PlanePolygon *pPVar1;
  int *piVar2;
  int in_r3;
  int iVar3;
  Mat4 *pMVar4;
  undefined4 uVar5;
  
  pPVar1 = *(PlanePolygon **)(in_r3 + 8);
  if (pPVar1 != (PlanePolygon *)0x0) {
    ref2::PlanePolygon::~PlanePolygon(pPVar1);
    operator_delete(pPVar1);
  }
  piVar2 = *(int **)(*(int *)(in_r3 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar2 + 0x98))(piVar2,0);
  pPVar1 = *(PlanePolygon **)(*(int *)(iVar3 + 8) + 4);
  pMVar4 = (Mat4 *)(**(code **)(**(int **)(iVar3 + 4) + 0x20))();
  uVar5 = ref2::PlanePolygon::fromTransform(pPVar1,pMVar4);
  *(undefined4 *)(in_r3 + 8) = uVar5;
  return;
}


