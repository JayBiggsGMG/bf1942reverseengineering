/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::draw
 * Entry: 0008de30
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::world::LensFlareGeom::draw(IRenderView *param_1,IRenderContext *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  char cVar12;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  longlong lVar13;
  string asStack_50 [80];
  
  if (DAT_009852e8 != '\0') {
    rend::States::push();
    uVar1 = *(uint *)(param_1 + 0x108);
    DAT_009ba9bf = 0;
    DAT_009b19f8 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
    pcVar6 = rend::States::m_topStack;
    if (rend::States::m_topStack[7] == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar5 = rend::States::m_topStack + iVar2 * 4 + 0x80;
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\a';
      *(int *)(pcVar6 + 0x280) = iVar2 + 1;
      rend::States::m_topStack[7] = '\x01';
    }
    rend::States::m_topStack[0x350] = '\x01';
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 2;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,2);
    pcVar6 = rend::States::m_topStack;
    if (rend::States::m_topStack[4] == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar5 = rend::States::m_topStack + iVar2 * 4 + 0x80;
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\x04';
      *(int *)(pcVar6 + 0x280) = iVar2 + 1;
      rend::States::m_topStack[4] = '\x01';
    }
    pcVar6 = rend::States::m_topStack;
    pcVar6[0x354] = '\0';
    pcVar6[0x355] = '\0';
    pcVar6[0x356] = '\0';
    pcVar6[0x357] = '\x05';
    pcVar6 = rend::States::m_topStack;
    pcVar6[0x358] = '\0';
    pcVar6[0x359] = '\0';
    pcVar6[0x35a] = '\0';
    pcVar6[0x35b] = '\x02';
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
    pcVar6 = rend::States::m_topStack;
    if (rend::States::m_topStack[8] == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar5 = rend::States::m_topStack + iVar2 * 4 + 0x80;
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\b';
      *(int *)(pcVar6 + 0x280) = iVar2 + 1;
      rend::States::m_topStack[8] = '\x01';
    }
    rend::States::m_topStack[0x344] = '\x01';
    DAT_009ba9c4 = 0;
    DAT_009b1a10 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
    pcVar6 = rend::States::m_topStack;
    if (rend::States::m_topStack[0xc] == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar5 = rend::States::m_topStack + iVar2 * 4 + 0x80;
      pcVar5[0] = '\0';
      pcVar5[1] = '\0';
      pcVar5[2] = '\0';
      pcVar5[3] = '\f';
      *(int *)(pcVar6 + 0x280) = iVar2 + 1;
      rend::States::m_topStack[0xc] = '\x01';
    }
    rend::States::m_topStack[0x368] = '\0';
    iVar2 = *(int *)(param_1 + 0xec);
    std::string::string(asStack_50,"sun");
    uVar7 = (**(code **)(**(int **)(param_1 + 0xec) + 0x28))();
    cVar12 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_50,uVar7);
    std::string::~string(asStack_50);
    if ((cVar12 != '\0') || (*(char *)(*(int *)(param_1 + 0xec) + 0x10b) != '\0')) {
      piVar3 = *(int **)(param_1 + 0x118);
      rend::States::m_restoreStates = 0;
      DAT_009b1fbc = piVar3;
      if (piVar3 == (int *)0x0) {
        if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
           ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
            (uVar11 = (**(code **)(*rend::renderer + 0x13c))(), uVar11 < 0x60)))) {
          piVar8 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
          (**(code **)(*piVar8 + 0x1f0))(piVar8,0);
          rend::States::m_usingSoftwareVertexProcessing = '\0';
          rend::States::m_activeVertexShaderHandle = 0;
        }
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0x10c926);
        puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x18))();
        uVar4 = *puVar9;
        rend::States::m_activeVertexShaderHandle = uVar4;
        if ((DAT_009b1fbc == (int *)0x0) ||
           (iVar10 = (**(code **)(*DAT_009b1fbc + 0x10))(), *(int *)(iVar10 + 4) == 0)) {
          if (rend::States::m_usingSoftwareVertexProcessing != '\0') {
            piVar8 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
            (**(code **)(*piVar8 + 0x1f0))(piVar8,0);
            rend::States::m_usingSoftwareVertexProcessing = '\0';
          }
        }
        else if ((rend::States::m_usingSoftwareVertexProcessing == '\0') &&
                ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
                 (uVar11 = (**(code **)(*rend::renderer + 0x13c))(), uVar11 < 0x60)))) {
          piVar8 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
          (**(code **)(*piVar8 + 0x1f0))(piVar8,1);
          rend::States::m_usingSoftwareVertexProcessing = '\x01';
        }
        (**(code **)(*rend::States::m_device + 0x130))(rend::States::m_device,uVar4);
      }
      pcVar6 = rend::States::m_topStack;
      if (*rend::States::m_topStack == '\0') {
        iVar10 = *(int *)(rend::States::m_topStack + 0x280);
        pcVar5 = rend::States::m_topStack + iVar10 * 4 + 0x80;
        pcVar5[0] = '\0';
        pcVar5[1] = '\0';
        pcVar5[2] = '\0';
        pcVar5[3] = '\0';
        *(int *)(pcVar6 + 0x280) = iVar10 + 1;
        *rend::States::m_topStack = '\x01';
      }
      iVar10 = 0;
      *(int **)(rend::States::m_topStack + 0x914) = piVar3;
      lVar13 = 0;
      for (uVar11 = 0; uVar11 < (uVar1 >> 2) - 1; uVar11 = uVar11 + 1) {
        rend::States::setTexture(0,(ITexture *)**(undefined4 **)(*(int *)(iVar2 + 0x15c) + iVar10));
        (**(code **)(*rend::renderer + 0x8c))
                  (rend::renderer,7,1,LensFlareVertex::m_format,
                   (ulonglong)*(uint *)(param_1 + 0x104) + lVar13);
        iVar10 = iVar10 + 4;
        lVar13 = lVar13 + 0xa0;
      }
    }
    rend::States::pop();
  }
  return;
}


