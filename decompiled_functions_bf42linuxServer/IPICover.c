// Original: IPICover
// Cleaned: IPICover
// Address: 0x085F0F00


/* dice::bf::ai::IPICover::IPICover(dice::bf::ai::Information*) */

void __thiscall dice::bf::ai::IPICover::IPICover(IPICover *this,Information *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  Mat4 *pMVar4;
  undefined4 uVar5;
  AIObjectPhysical *this_00;
  BoundingBox *pBVar6;
  PlanePolygon *pPVar7;
  
  *(Information **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__IPICover_0870f698;
  piVar1 = *(int **)(param_1 + 0x20);
  bVar2 = (**(code **)(*piVar1 + 0xc0))(piVar1);
  if ((bVar2 & 1) == 0) {
    this_00 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1,0,0);
    pBVar6 = (BoundingBox *)AIObjectPhysical::getCurrentBoundingBox(this_00);
    pPVar7 = operator_new(4);
    pMVar4 = (Mat4 *)(**(code **)(**(int **)(this + 4) + 0x28))(*(int **)(this + 4));
    ref2::PlanePolygon::PlanePolygon(pPVar7,pBVar6,pMVar4);
    *(PlanePolygon **)(this + 8) = pPVar7;
    operator_delete(pBVar6);
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x98))(piVar1,0);
    pPVar7 = *(PlanePolygon **)(*(int *)(iVar3 + 8) + 4);
    pMVar4 = (Mat4 *)(**(code **)(**(int **)(iVar3 + 4) + 0x20))(*(int **)(iVar3 + 4));
    uVar5 = ref2::PlanePolygon::fromTransform(pPVar7,pMVar4);
    *(undefined4 *)(this + 8) = uVar5;
  }
  return;
}

