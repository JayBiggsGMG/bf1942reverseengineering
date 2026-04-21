/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPICover::IPICover
 * Entry: 00669df0
 * Naming: semantic
 */


/* dice::bf::ai::IPICover::IPICover(dice::bf::ai::Information*) */

void __thiscall dice::bf::ai::IPICover::IPICover(IPICover *this,Information *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  Mat4 *pMVar4;
  undefined4 uVar5;
  AIObjectPhysical *this_00;
  BoundingBox *pBVar6;
  PlanePolygon *pPVar7;
  
  *(undefined ***)this = &PTR__IPICover_00943190;
  *(Information **)(this + 4) = param_1;
  piVar1 = *(int **)(param_1 + 0x20);
  uVar2 = (**(code **)(*piVar1 + 0xc0))(piVar1);
  if ((uVar2 & 1) == 1) {
    iVar3 = (**(code **)(*piVar1 + 0x98))(piVar1,0);
    pPVar7 = *(PlanePolygon **)(*(int *)(iVar3 + 8) + 4);
    pMVar4 = (Mat4 *)(**(code **)(**(int **)(iVar3 + 4) + 0x20))();
    uVar5 = ref2::PlanePolygon::fromTransform(pPVar7,pMVar4);
    *(undefined4 *)(this + 8) = uVar5;
  }
  else {
    this_00 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1);
    pBVar6 = (BoundingBox *)AIObjectPhysical::getCurrentBoundingBox(this_00);
    pPVar7 = operator_new(0xc);
    if (pPVar7 != (PlanePolygon *)0x0) {
      pMVar4 = (Mat4 *)(**(code **)(**(int **)(this + 4) + 0x28))();
      ref2::PlanePolygon::PlanePolygon(pPVar7,pBVar6,pMVar4);
    }
    *(PlanePolygon **)(this + 8) = pPVar7;
    operator_delete(pBVar6);
  }
  return;
}


