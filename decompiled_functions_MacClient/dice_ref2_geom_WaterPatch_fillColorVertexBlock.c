/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::fillColorVertexBlock
 * Entry: 002f2b14
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::fillColorVertexBlock(dice::ref2::geom::PatchWaterCell*, float,
   float) */

void dice::ref2::geom::WaterPatch::fillColorVertexBlock
               (PatchWaterCell *param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  undefined1 uVar8;
  int in_r4;
  longlong lVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  int local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  string asStack_150 [12];
  string asStack_144 [12];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  char acStack_120 [128];
  undefined4 local_a0;
  int iStack_9c;
  undefined4 local_98;
  int iStack_94;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  
  iVar5 = FUN_007a44c0((double)param_2,(double)param_3,param_1);
  local_a0 = 0x43300000;
  local_98 = 0x43300000;
  dVar18 = 16.0;
  lVar9 = 0x121;
  if (*(int *)(in_r4 + 0x50) == 1) {
    lVar9 = 0x51;
  }
  DAT_009c38f4 = DAT_009c38f4 + 1;
  _sprintf(acStack_120,"WaterColorBlock%d");
  std::string::string(asStack_150,acStack_120);
  std::string::string(asStack_144,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_150,0,0,asStack_144);
  std::string::~string(asStack_144);
  std::string::~string(asStack_150);
  uVar6 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,4,WaterColorVertex::m_format,lVar9);
  if (*(int **)(in_r4 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(in_r4 + 0x54) + 4))();
    *(undefined4 *)(in_r4 + 0x54) = 0;
  }
  *(undefined4 *)(in_r4 + 0x54) = uVar6;
  (**(code **)(*rend::renderer + 0x18))();
  if (*(int *)(in_r4 + 0x54) != 0) {
    local_170 = 0;
    do {
      cVar7 = (**(code **)(**(int **)(in_r4 + 0x54) + 0xc))
                        (*(int **)(in_r4 + 0x54),&local_170,0,lVar9 * 0x24);
    } while (cVar7 == '\0');
    fVar4 = 1.0;
    if (*(int *)(in_r4 + 0x50) == 1) {
      fVar4 = 2.0;
      dVar18 = 32.0;
    }
    dVar23 = 255.0;
    dVar20 = (double)(16.0 / fVar4);
    dVar24 = 1.0;
    dVar21 = 0.0;
    dVar22 = 4503599627370496.0;
    iVar14 = 0;
    iVar13 = 0;
    while( true ) {
      if (dVar20 < (double)(float)((double)CONCAT44(local_98,iVar14) - dVar22)) break;
      iVar15 = 0;
      dVar19 = (double)(float)((double)(float)((double)CONCAT44(local_a0,iVar14) - dVar22) * dVar18)
      ;
      while( true ) {
        iStack_9c = iVar15;
        if (dVar20 < (double)(float)((double)CONCAT44(local_a0,iVar15) - dVar22)) break;
        local_134 = (float)dVar21;
        local_138 = (float)((double)(float)((double)CONCAT44(local_98,iVar15) - dVar22) * dVar18);
        iVar1 = (int)(dVar23 * (double)*(float *)(iVar5 + 0x60));
        local_90 = (longlong)iVar1;
        iVar2 = (int)(dVar23 * (double)*(float *)(iVar5 + 100));
        local_88 = (longlong)iVar2;
        local_130 = (float)dVar19;
        iVar3 = (int)(dVar23 * (double)*(float *)(iVar5 + 0x68));
        local_80 = (longlong)iVar3;
        local_168 = *(float *)(in_r4 + 0x3c) +
                    *(float *)(in_r4 + 0x2c) * local_130 +
                    *(float *)(in_r4 + 0xc) * local_138 + *(float *)(in_r4 + 0x1c) * local_134;
        local_160 = *(float *)(in_r4 + 0x44) +
                    *(float *)(in_r4 + 0x34) * local_130 +
                    *(float *)(in_r4 + 0x14) * local_138 + *(float *)(in_r4 + 0x24) * local_134;
        uVar10 = (undefined1)iVar1;
        local_164 = *(float *)(in_r4 + 0x40) +
                    *(float *)(in_r4 + 0x30) * local_130 +
                    *(float *)(in_r4 + 0x10) * local_138 + *(float *)(in_r4 + 0x20) * local_134;
        uVar11 = (undefined1)iVar2;
        uVar12 = (undefined1)iVar3;
        iStack_94 = iVar15;
        dVar16 = (double)(**(code **)(*terrainBase + 0x44))();
        if (dVar16 <= (double)*(float *)(iVar5 + 0x18)) {
          fVar4 = (float)((double)*(float *)(iVar5 + 0x18) - dVar16);
          dVar16 = (double)(float)(dVar23 * (double)(fVar4 / *(float *)(iVar5 + 0x6c)));
          if (dVar23 < dVar16) {
            dVar16 = dVar23;
          }
          local_80 = (longlong)(int)dVar16;
          dVar17 = (double)(fVar4 / *(float *)(iVar5 + 0x74));
          uVar8 = (undefined1)(int)dVar16;
          if (dVar24 < dVar17) {
            dVar17 = dVar24;
          }
          local_124 = *(float *)(iVar5 + 0x5c) - *(float *)(iVar5 + 0x68);
          local_128 = *(float *)(iVar5 + 0x58) - *(float *)(iVar5 + 100);
          local_12c = *(float *)(iVar5 + 0x54) - *(float *)(iVar5 + 0x60);
          local_154 = *(float *)(iVar5 + 0x68) + (float)((double)local_124 * dVar17);
          local_158 = *(float *)(iVar5 + 100) + (float)((double)local_128 * dVar17);
          local_15c = *(float *)(iVar5 + 0x60) + (float)((double)local_12c * dVar17);
          local_90 = (longlong)(int)(dVar23 * (double)local_158);
          local_78 = (longlong)(int)(dVar23 * (double)local_154);
          local_88 = (longlong)(int)(dVar23 * (double)local_15c);
          uVar11 = (undefined1)(int)(dVar23 * (double)local_158);
          uVar12 = (undefined1)(int)(dVar23 * (double)local_154);
          uVar10 = (undefined1)(int)(dVar23 * (double)local_15c);
        }
        else {
          uVar8 = (undefined1)*(undefined4 *)(iVar5 + 0x70);
        }
        iVar15 = iVar15 + 1;
        iVar1 = local_170 + iVar13;
        iVar13 = iVar13 + 0x24;
        local_16c = CONCAT31(CONCAT21(CONCAT11(uVar10,uVar11),uVar12),uVar8);
        *(undefined4 *)(iVar1 + 0x18) = local_16c;
      }
      iVar14 = iVar14 + 1;
    }
    iStack_94 = iVar14;
    (**(code **)(**(int **)(in_r4 + 0x54) + 0x10))(*(int **)(in_r4 + 0x54),1);
  }
  FUN_007a450c();
  return;
}


