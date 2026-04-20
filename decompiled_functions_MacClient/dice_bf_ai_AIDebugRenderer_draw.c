/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::draw
 * Entry: 00709dfc
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::draw() */

void __thiscall dice::bf::ai::AIDebugRenderer::draw(AIDebugRenderer *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  AIDebugRenderer *pAVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  if (this[4] != (AIDebugRenderer)0x0) {
    piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x38))();
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    iVar6 = (**(code **)(*piVar5 + 0x38))();
    uVar1 = *(undefined4 *)(iVar6 + 0x20);
    uVar2 = *(undefined4 *)(iVar6 + 0x24);
    uVar3 = *(undefined4 *)(iVar6 + 0x28);
    for (pAVar4 = *(AIDebugRenderer **)(this + 0x10); pAVar4 != this + 0xc;
        pAVar4 = *(AIDebugRenderer **)(pAVar4 + 4)) {
      ref2::rend::LineRenderer::draw
                (*(undefined4 *)(this + 0x38),*(undefined4 *)(pAVar4 + 8),
                 *(undefined4 *)(pAVar4 + 0xc),*(undefined4 *)(pAVar4 + 0x10),
                 *(undefined4 *)(pAVar4 + 0x14),*(undefined4 *)(pAVar4 + 0x18),
                 *(undefined4 *)(pAVar4 + 0x1c),*(undefined4 *)(pAVar4 + 0x20));
    }
    dVar7 = 0.0;
    dVar8 = -3.4028234663852886e+38;
    for (pAVar4 = *(AIDebugRenderer **)(this + 0x1c); pAVar4 != this + 0x18;
        pAVar4 = *(AIDebugRenderer **)(pAVar4 + 4)) {
      AIRenderUtil::renderAreaLine
                ((list *)(pAVar4 + 8),*(uint *)(pAVar4 + 0x14),*(float *)(pAVar4 + 0x1c));
      if (dVar7 == (double)*(float *)(pAVar4 + 0x18)) {
        *(float *)(pAVar4 + 0x18) = (float)dVar8;
      }
    }
    for (pAVar4 = *(AIDebugRenderer **)(this + 0x28); pAVar4 != this + 0x24;
        pAVar4 = *(AIDebugRenderer **)(pAVar4 + 4)) {
      ref2::rend::CircleRenderer::draw
                ((double)*(float *)(pAVar4 + 0x14),*(undefined4 *)(this + 0x3c),uVar1,uVar2,uVar3,
                 *(undefined4 *)(pAVar4 + 8),*(undefined4 *)(pAVar4 + 0xc),
                 *(undefined4 *)(pAVar4 + 0x10));
    }
  }
  return;
}


