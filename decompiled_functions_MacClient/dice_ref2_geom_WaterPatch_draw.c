/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::draw
 * Entry: 002f1f94
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::PatchWaterCell*, float, float, float) */

void dice::ref2::geom::WaterPatch::draw
               (IRenderView *param_1,PatchWaterCell *param_2,float param_3,float param_4,
               float param_5)

{
  undefined4 uVar1;
  PatchWaterCell *pPVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar6;
  ulonglong uVar12;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  if (*(int *)(param_1 + 8) != 0) {
    fillDynamicVertexBlock((WaterPatch *)param_1,param_3,param_5,(uint *)&DAT_009c1fb0);
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      DAT_00975218 = 0;
      DAT_00975220 = 0x3f800000;
      DAT_00975208 = 0;
      DAT_00975210 = 0x3f80000000000000;
      DAT_009751f8 = 0x3f800000;
      DAT_00975200 = 0;
      BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    local_88 = BaseMatrix4<float>::getIdentity()::identity;
    local_80 = DAT_009751f0;
    local_78 = DAT_009751f8;
    local_70 = DAT_00975200;
    local_68 = DAT_00975208;
    local_60 = DAT_00975210;
    local_58 = DAT_00975218;
    local_50 = DAT_00975220;
    piVar7 = (int *)PatchTerrainTemplate::getShaderBuilder(*(PatchTerrainTemplate **)param_1);
    (**(code **)(*piVar7 + 0x30))(piVar7,param_2,&local_88);
    piVar7 = *(int **)(param_1 + 0x4c);
    rend::States::m_restoreStates = 0;
    DAT_009b1fbc = piVar7;
    if (piVar7 == (int *)0x0) {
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
      piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,0x10c926);
      puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x18))();
      uVar1 = *puVar9;
      rend::States::m_activeVertexShaderHandle = uVar1;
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
      (**(code **)(*rend::States::m_device + 0x130))(rend::States::m_device,uVar1);
    }
    pcVar5 = rend::States::m_topStack;
    if (*rend::States::m_topStack == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar4 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      *(int *)(pcVar5 + 0x280) = iVar10 + 1;
      *rend::States::m_topStack = '\x01';
    }
    iVar10 = 0x1267;
    *(int **)(rend::States::m_topStack + 0x914) = piVar7;
    for (uVar12 = 0; uVar6 = (**(code **)(**(int **)(param_1 + 0x38) + 0xc))(),
        (uVar12 & 0xffffffff) < (uVar6 & 0xffffffff); uVar12 = uVar12 + 1) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x10))(*(int **)(param_1 + 0x38),uVar12);
      for (puVar9 = *(undefined4 **)(param_1 + 4);
          puVar9 != (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 0x44);
          puVar9 = puVar9 + 0x11) {
        pPVar2 = (PatchWaterCell *)*puVar9;
        if (*(int *)(pPVar2 + 0x54) != 0) {
          fillColorVertexBlockWithStaticGeom((WaterPatch *)param_1,pPVar2,*(uint *)(pPVar2 + 0x50));
          iVar3 = *(int *)(pPVar2 + 0x50);
          if (iVar10 != iVar3) {
            (**(code **)(*rend::renderer + 0x78))
                      (rend::renderer,*(undefined4 *)(param_1 + iVar3 * 4 + 0x44),0);
            (**(code **)(*rend::renderer + 0x7c))
                      (rend::renderer,*(undefined4 *)(param_1 + iVar3 * 4 + 0x3c),0);
            iVar10 = iVar3;
          }
          (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pPVar2 + 0x54),0);
          PatchTerrainShader::setWorldMatrix
                    (*(PatchTerrainShader **)(param_1 + 0x38),(Mat4 *)(puVar9 + 1));
          (**(code **)(*rend::renderer + 0x88))
                    (rend::renderer,4,0,(ulonglong)*(uint *)(param_1 + iVar10 * 4 + 0x24) / 3);
        }
      }
      (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(*(int **)(param_1 + 0x38),uVar12);
    }
    rend::States::m_restoreStates = 0;
    DAT_009b1fbc = (int *)0x0;
    if ((rend::States::m_usingSoftwareVertexProcessing != '\0') &&
       ((iVar10 = (**(code **)(*rend::renderer + 0x138))(), iVar10 == 0 ||
        (uVar11 = (**(code **)(*rend::renderer + 0x13c))(), uVar11 < 0x60)))) {
      piVar7 = (int *)(**(code **)(*rend::renderer + 8))(rend::renderer,1100000);
      (**(code **)(*piVar7 + 0x1f0))(piVar7,0);
      rend::States::m_usingSoftwareVertexProcessing = '\0';
      rend::States::m_activeVertexShaderHandle = 0;
    }
    pcVar5 = rend::States::m_topStack;
    if (*rend::States::m_topStack == '\0') {
      iVar10 = *(int *)(rend::States::m_topStack + 0x280);
      pcVar4 = rend::States::m_topStack + iVar10 * 4 + 0x80;
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      *(int *)(pcVar5 + 0x280) = iVar10 + 1;
      *rend::States::m_topStack = '\x01';
    }
    pcVar5 = rend::States::m_topStack;
    pcVar5[0x914] = '\0';
    pcVar5[0x915] = '\0';
    pcVar5[0x916] = '\0';
    pcVar5[0x917] = '\0';
    piVar7 = (int *)PatchTerrainTemplate::getShaderBuilder(*(PatchTerrainTemplate **)param_1);
    (**(code **)(*piVar7 + 0x34))();
  }
  return;
}


