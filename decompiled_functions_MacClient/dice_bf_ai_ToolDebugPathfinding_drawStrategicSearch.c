/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::drawStrategicSearch
 * Entry: 0060ce18
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::drawStrategicSearch() const */

void dice::bf::ai::ToolDebugPathfinding::drawStrategicSearch(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  iVar4 = FUN_007a44b4();
  AIRenderUtil::renderStrategicPath
            ((MapPos *)**(undefined4 **)(iVar4 + 0x88),(ushort)(*(undefined4 **)(iVar4 + 0x88))[1],
             0xff0000);
  AIRenderUtil::renderStrategicPath
            (*(MapPos **)(*(int *)(iVar4 + 0x88) + 0x18),
             (ushort)*(undefined4 *)(*(int *)(iVar4 + 0x88) + 4),0xff00);
  AIRenderUtil::renderStrategicPath
            (*(MapPos **)(*(int *)(iVar4 + 0x88) + 0x3c),
             (ushort)*(undefined4 *)(*(int *)(iVar4 + 0x88) + 4),0xff);
  dVar13 = 0.5;
  dVar18 = 4503601774854144.0;
  dVar12 = 1.0;
  dVar15 = 0.0;
  uVar6 = 0;
  iVar5 = 0;
  dVar14 = dVar13;
  dVar16 = dVar13;
  dVar17 = dVar13;
  dVar19 = dVar13;
  dVar20 = dVar13;
  while( true ) {
    piVar1 = *(int **)(iVar4 + 0x88);
    if ((uint)piVar1[1] <= uVar6) break;
    uVar3 = uVar6 >> 3 & 0x1ffffffc;
    uVar2 = 1 << (uVar6 & 0x1f);
    puVar7 = (undefined4 *)(*piVar1 + iVar5);
    puVar8 = (undefined4 *)(piVar1[6] + iVar5);
    puVar9 = (undefined4 *)(piVar1[0xf] + iVar5);
    if ((*(uint *)(uVar3 + piVar1[3]) & uVar2) == 0) {
      dVar11 = 1.0;
      dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)(float)((double)(CONCAT44(0x43300000,*puVar7) ^ 0x80000000
                                                          ) - dVar18),
                                  (double)(float)((double)(CONCAT44(0x43300000,puVar7[2]) ^
                                                          0x80000000) - dVar18));
      ref2::rend::CircleRenderer::draw
                (dVar14,*(undefined4 *)(iVar4 + 0x80),(float)dVar15,(float)dVar12,(float)dVar15,
                 (float)(dVar14 + (double)(float)((double)(CONCAT44(0x43300000,*puVar7) ^ 0x80000000
                                                          ) - dVar18)),(float)(dVar12 + dVar10),
                 (float)(dVar14 + (double)(float)((double)(CONCAT44(0x43300000,puVar7[2]) ^
                                                          0x80000000) - dVar18)));
    }
    else {
      dVar11 = 1.0;
      dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)(float)((double)(CONCAT44(0x43300000,*puVar7) ^ 0x80000000
                                                          ) - dVar18),
                                  (double)(float)((double)(CONCAT44(0x43300000,puVar7[2]) ^
                                                          0x80000000) - dVar18));
      ref2::rend::CircleRenderer::draw
                (dVar14,*(undefined4 *)(iVar4 + 0x80),(float)dVar15,(float)dVar12,(float)dVar15,
                 (float)(dVar14 + (double)(float)((double)(CONCAT44(0x43300000,*puVar7) ^ 0x80000000
                                                          ) - dVar18)),(float)(dVar12 + dVar10),
                 (float)(dVar14 + (double)(float)((double)(CONCAT44(0x43300000,puVar7[2]) ^
                                                          0x80000000) - dVar18)));
    }
    if ((*(uint *)(uVar3 + *(int *)(*(int *)(iVar4 + 0x88) + 0x30)) & uVar2) != 0) {
      dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)(float)((double)(CONCAT44(0x43300000,*puVar8) ^ 0x80000000
                                                          ) - dVar18),
                                  (double)(float)((double)(CONCAT44(0x43300000,puVar8[2]) ^
                                                          0x80000000) - dVar18));
      ref2::rend::CircleRenderer::draw
                (dVar16,*(undefined4 *)(iVar4 + 0x80),(float)dVar15,(float)dVar12,(float)dVar15,
                 (float)(dVar16 + (double)(float)((double)(CONCAT44(0x43300000,*puVar8) ^ 0x80000000
                                                          ) - dVar18)),(float)(dVar12 + dVar10),
                 (float)(dVar16 + (double)(float)((double)(CONCAT44(0x43300000,puVar8[2]) ^
                                                          0x80000000) - dVar18)));
    }
    if ((*(uint *)(uVar3 + *(int *)(*(int *)(iVar4 + 0x88) + 0x24)) & uVar2) == 0) {
      dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)(float)((double)(CONCAT44(0x43300000,*puVar8) ^ 0x80000000
                                                          ) - dVar18),
                                  (double)(float)((double)(CONCAT44(0x43300000,puVar8[2]) ^
                                                          0x80000000) - dVar18));
      ref2::rend::CircleRenderer::draw
                (dVar19,*(undefined4 *)(iVar4 + 0x80),(float)dVar15,(float)dVar12,(float)dVar15,
                 (float)(dVar19 + (double)(float)((double)(CONCAT44(0x43300000,*puVar8) ^ 0x80000000
                                                          ) - dVar18)),(float)(dVar12 + dVar10),
                 (float)(dVar19 + (double)(float)((double)(CONCAT44(0x43300000,puVar8[2]) ^
                                                          0x80000000) - dVar18)));
    }
    else {
      dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                 ((double)(float)((double)(CONCAT44(0x43300000,*puVar8) ^ 0x80000000
                                                          ) - dVar18),
                                  (double)(float)((double)(CONCAT44(0x43300000,puVar8[2]) ^
                                                          0x80000000) - dVar18));
      ref2::rend::CircleRenderer::draw
                (dVar17,*(undefined4 *)(iVar4 + 0x80),(float)dVar15,(float)dVar12,(float)dVar15,
                 (float)(dVar17 + (double)(float)((double)(CONCAT44(0x43300000,*puVar8) ^ 0x80000000
                                                          ) - dVar18)),(float)(dVar12 + dVar10),
                 (float)(dVar17 + (double)(float)((double)(CONCAT44(0x43300000,puVar8[2]) ^
                                                          0x80000000) - dVar18)));
    }
    dVar10 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                               ((double)(float)((double)(CONCAT44(0x43300000,*puVar9) ^ 0x80000000)
                                               - dVar18),
                                (double)(float)((double)(CONCAT44(0x43300000,puVar9[2]) ^ 0x80000000
                                                        ) - dVar18));
    if ((*(uint *)(uVar3 + *(int *)(*(int *)(iVar4 + 0x88) + 0x48)) & uVar2) == 0) {
      ref2::rend::CircleRenderer::draw
                (dVar13,*(undefined4 *)(iVar4 + 0x80),(float)dVar15,(float)dVar11,(float)dVar15,
                 (float)(dVar13 + (double)(float)((double)(CONCAT44(0x43300000,*puVar9) ^ 0x80000000
                                                          ) - dVar18)),(float)(dVar11 + dVar10),
                 (float)(dVar13 + (double)(float)((double)(CONCAT44(0x43300000,puVar9[2]) ^
                                                          0x80000000) - dVar18)));
    }
    else {
      ref2::rend::CircleRenderer::draw
                (dVar20,*(undefined4 *)(iVar4 + 0x80),(float)dVar15,(float)dVar11,(float)dVar15,
                 (float)(dVar20 + (double)(float)((double)(CONCAT44(0x43300000,*puVar9) ^ 0x80000000
                                                          ) - dVar18)),(float)(dVar11 + dVar10),
                 (float)(dVar20 + (double)(float)((double)(CONCAT44(0x43300000,puVar9[2]) ^
                                                          0x80000000) - dVar18)));
    }
    uVar6 = uVar6 + 1;
    iVar5 = iVar5 + 0xc;
  }
  FUN_007a4500();
  return;
}


