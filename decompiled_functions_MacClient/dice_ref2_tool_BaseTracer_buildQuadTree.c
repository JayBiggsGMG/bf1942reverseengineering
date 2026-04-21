/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::buildQuadTree
 * Entry: 001cbe28
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::buildQuadTree(std::vector<dice::ref2::tool::BaseTracer::Object*,
   std::allocator<dice::ref2::tool::BaseTracer::Object*> > const&) */

void __thiscall dice::ref2::tool::BaseTracer::buildQuadTree(BaseTracer *this,vector *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  QuadNode *this_00;
  int *piVar8;
  
  this_00 = operator_new(0xa4);
  if (this_00 != (QuadNode *)0x0) {
    QuadNode::QuadNode(this_00);
  }
  iVar2 = *(int *)(param_1 + 4);
  *(QuadNode **)(this + 0x1c) = this_00;
  if (iVar2 != 0) {
    pfVar3 = *(float **)(this + 0x1c);
    *pfVar3 = 9999999.0;
    piVar8 = *(int **)param_1;
    pfVar3[1] = 9999999.0;
    piVar7 = piVar8 + iVar2;
    pfVar3[2] = 9999999.0;
    pfVar3[3] = -9999999.0;
    pfVar3[4] = -9999999.0;
    pfVar3[5] = -9999999.0;
    *(undefined1 *)(pfVar3 + 8) = 1;
    for (; piVar8 != piVar7; piVar8 = piVar8 + 1) {
      iVar2 = *piVar8;
      pfVar3 = *(float **)(this + 0x1c);
      fVar1 = *(float *)(iVar2 + 0x5c);
      fVar4 = *(float *)(iVar2 + 0x50) - fVar1;
      fVar5 = *(float *)(iVar2 + 0x54) - fVar1;
      fVar6 = *(float *)(iVar2 + 0x58) - fVar1;
      if (pfVar3[3] < fVar4) {
        pfVar3[3] = fVar4;
      }
      if (fVar4 < *pfVar3) {
        *pfVar3 = fVar4;
      }
      if (pfVar3[4] < fVar5) {
        pfVar3[4] = fVar5;
      }
      if (fVar5 < pfVar3[1]) {
        pfVar3[1] = fVar5;
      }
      if (pfVar3[5] < fVar6) {
        pfVar3[5] = fVar6;
      }
      if (fVar6 < pfVar3[2]) {
        pfVar3[2] = fVar6;
      }
      *(undefined1 *)(pfVar3 + 8) = 1;
      iVar2 = *piVar8;
      pfVar3 = *(float **)(this + 0x1c);
      fVar4 = *(float *)(iVar2 + 0x50) + fVar1;
      fVar5 = *(float *)(iVar2 + 0x54) + fVar1;
      fVar1 = *(float *)(iVar2 + 0x58) + fVar1;
      if (pfVar3[3] < fVar4) {
        pfVar3[3] = fVar4;
      }
      if (fVar4 < *pfVar3) {
        *pfVar3 = fVar4;
      }
      if (pfVar3[4] < fVar5) {
        pfVar3[4] = fVar5;
      }
      if (fVar5 < pfVar3[1]) {
        pfVar3[1] = fVar5;
      }
      if (pfVar3[5] < fVar1) {
        pfVar3[5] = fVar1;
      }
      if (fVar1 < pfVar3[2]) {
        pfVar3[2] = fVar1;
      }
      *(undefined1 *)(pfVar3 + 8) = 1;
    }
    buildQuadTree(this,(vector *)(this + 0x10),*(QuadNode **)(this + 0x1c),0);
  }
  return;
}


