/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::drawMesh
 * Entry: 00871574
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::drawMesh(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::
     BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::drawMesh
               (IRenderView *param_1,IRenderContext *param_2)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  IRenderView *this;
  int iVar7;
  ulonglong uVar4;
  float *pfVar8;
  int iVar9;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar10;
  IRenderContext *pIVar11;
  uint uVar12;
  int *piVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  float local_d0;
  undefined4 local_cc;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  
  lVar10 = (longlong)(int)param_2;
  this = (IRenderView *)FUN_007a44a8(param_1);
  pIVar11 = (IRenderContext *)lVar10;
  if ((StandardMeshTemplate::m_drawCollisionLod < 0) ||
     (*(int *)(*(int *)(this + 0x24) + 0x124) == 0)) {
    local_d0 = 0.0;
    iVar7 = getLod((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                    *)this,(IRenderView *)pIVar11,&local_d0);
    if (iVar7 != -1) {
      if (*(int *)(this + 0x140) != 0) {
        iVar7 = 0;
      }
      piVar13 = (int *)(*(int *)(*(int *)(this + 0x24) + 0x84) + iVar7 * 0xc);
      dVar17 = (double)(local_d0 / 250000.0);
      if (1.0 < (double)(local_d0 / 250000.0)) {
        dVar17 = 1.0;
      }
      (**(code **)(*rend::renderer + 400))(dVar17);
      if (*(float *)(this + 0xf0) != -1.0) {
        (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,this + 0xf4);
      }
      if (this[0xac] == (IRenderView)0x0) {
        (**(code **)(*rend::States::m_device + 0x94))
                  (rend::States::m_device,0x100,*(undefined4 *)(this + 0xa8));
      }
      else {
        (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,this + 0xb0);
      }
      (**(code **)(**(int **)(*(int *)(this + 0x24) + 0x134) + 0x44))
                (*(int **)(*(int *)(this + 0x24) + 0x134),1);
      iVar7 = *(int *)(this + 0x24);
      if (*(int *)(iVar7 + 0x138) == 0) {
        (**(code **)(**(int **)(iVar7 + 0x134) + 0x40))
                  (*(int **)(iVar7 + 0x134),*(undefined4 *)(this + 0x140));
      }
      else {
        (**(code **)(**(int **)(iVar7 + 0x134) + 0x40))();
      }
      g_standardMeshBlend = this[0x5c] != (IRenderView)0xff;
      dVar26 = 255.0;
      g_disableEnvMap = *(float *)(this + 0x138) < 254.5;
      dVar23 = 0.0;
      uVar12 = 0;
      dVar17 = dVar23;
      dVar19 = dVar23;
      dVar20 = dVar26;
      dVar21 = dVar23;
      dVar22 = dVar26;
      dVar24 = dVar23;
      dVar25 = dVar26;
      dVar27 = dVar26;
      dVar28 = dVar23;
      do {
        uVar3 = -((longlong)((ulonglong)(-uVar12 | uVar12) << 0x20) >> 0x3f);
        for (iVar7 = *piVar13; iVar7 != *piVar13 + piVar13[1] * 0x40; iVar7 = iVar7 + 0x40) {
          piVar1 = *(int **)(iVar7 + 0xc);
          if (piVar1 == (int *)0x0) {
            if (uVar3 == 0) goto LAB_0087182c;
          }
          else if ((((*(uint *)(iVar7 + 0x38) & 4) != 0) ||
                   (uVar4 = (**(code **)(*piVar1 + 0x18))(), uVar3 == (uVar4 & 0xff))) &&
                  ((uVar3 != 0 || ((*(uint *)(iVar7 + 0x38) & 4) == 0)))) {
LAB_0087182c:
            if (uVar3 == 0) {
              if ((g_drawMode != 1) || (this[0x5c] != (IRenderView)0xff)) goto LAB_0087185c;
            }
            else if (g_drawMode != 0) {
LAB_0087185c:
              local_cc = 0xffffffff;
              if (uVar3 == 0) {
                iVar2 = *(int *)(this + 0x24);
                pfVar8 = (float *)(**(code **)(*terrainBase + 0x20))();
                dVar14 = (double)(*(float *)(this + 0x138) + *pfVar8 + *(float *)(iVar2 + 0xe4));
                dVar18 = dVar24;
                if ((dVar24 <= dVar14) && (dVar18 = dVar14, dVar25 < dVar14)) {
                  dVar18 = dVar25;
                }
                iVar2 = *(int *)(this + 0x24);
                iVar9 = (**(code **)(*terrainBase + 0x20))();
                dVar15 = (double)(*(float *)(this + 0x138) + *(float *)(iVar9 + 4) +
                                 *(float *)(iVar2 + 0xe8));
                dVar14 = dVar24;
                if ((dVar24 <= dVar15) && (dVar14 = dVar15, dVar27 < dVar15)) {
                  dVar14 = dVar27;
                }
                iVar2 = *(int *)(this + 0x24);
                iVar9 = (**(code **)(*terrainBase + 0x20))();
                dVar16 = (double)(*(float *)(this + 0x138) + *(float *)(iVar9 + 8) +
                                 *(float *)(iVar2 + 0xec));
                dVar15 = dVar28;
                if ((dVar28 <= dVar16) && (dVar15 = dVar16, dVar27 < dVar16)) {
                  dVar15 = dVar27;
                }
                local_b8 = (longlong)(int)dVar18;
                local_c0 = (longlong)(int)dVar14;
                local_c8 = (longlong)(int)dVar15;
                local_cc._2_2_ = CONCAT11((char)(int)dVar15,this[0x5c]);
                local_cc = CONCAT22(CONCAT11((char)(int)dVar18,(char)(int)dVar14),local_cc._2_2_);
              }
              else {
                iVar2 = *(int *)(this + 0x24);
                if (local_d0 <= *(float *)(iVar2 + 0xd8) * *(float *)(iVar2 + 0xd8)) {
                  (**(code **)(**(int **)(iVar2 + 0x134) + 0x44))(*(int **)(iVar2 + 0x134),1);
                }
                else {
                  (**(code **)(**(int **)(iVar2 + 0x134) + 0x44))(*(int **)(iVar2 + 0x134),0);
                }
                if ((*(uint *)(iVar7 + 0x38) & 4) == 0) {
                  iVar2 = *(int *)(this + 0x24);
                  pfVar8 = (float *)(**(code **)(*terrainBase + 0x20))();
                  dVar14 = (double)(*(float *)(this + 0x138) + *pfVar8 + *(float *)(iVar2 + 0xe4));
                  dVar18 = dVar17;
                  if ((dVar17 <= dVar14) && (dVar18 = dVar14, dVar26 < dVar14)) {
                    dVar18 = dVar26;
                  }
                  iVar2 = *(int *)(this + 0x24);
                  iVar9 = (**(code **)(*terrainBase + 0x20))();
                  dVar15 = (double)(*(float *)(this + 0x138) + *(float *)(iVar9 + 4) +
                                   *(float *)(iVar2 + 0xe8));
                  dVar14 = dVar19;
                  if ((dVar19 <= dVar15) && (dVar14 = dVar15, dVar20 < dVar15)) {
                    dVar14 = dVar20;
                  }
                  iVar2 = *(int *)(this + 0x24);
                  iVar9 = (**(code **)(*terrainBase + 0x20))();
                  dVar16 = (double)(*(float *)(this + 0x138) + *(float *)(iVar9 + 8) +
                                   *(float *)(iVar2 + 0xec));
                  dVar15 = dVar21;
                  if ((dVar21 <= dVar16) && (dVar15 = dVar16, dVar22 < dVar16)) {
                    dVar15 = dVar22;
                  }
                  local_c8 = (longlong)(int)dVar18;
                  local_c0 = (longlong)(int)dVar14;
                  local_b8 = (longlong)(int)dVar15;
                  local_cc._2_2_ = CONCAT11((char)(int)dVar15,this[0x5c]);
                  local_cc = CONCAT22(CONCAT11((char)(int)dVar18,(char)(int)dVar14),local_cc._2_2_);
                }
                else {
                  dVar14 = (double)local_d0;
                  dVar18 = (double)(*(float *)(*(int *)(this + 0x24) + 0x7c) *
                                   *(float *)(*(int *)(this + 0x24) + 0x7c));
                  if ((dVar14 <= dVar18) && (dVar18 = dVar14, dVar14 < dVar23)) {
                    dVar18 = dVar23;
                  }
                  iVar2 = (int)(dVar27 * (double)(float)((double)*(float *)(*(int *)(this + 0x24) +
                                                                           0x80) * dVar18));
                  local_c8 = (longlong)iVar2;
                  local_cc = CONCAT31(0xffffff,(char)iVar2);
                }
              }
              DAT_009b1da8 = local_cc;
              (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c);
              (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar7 + 0x14),0);
              (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(iVar7 + 0x20),0);
              for (uVar4 = 0; uVar5 = (**(code **)(*piVar1 + 0xc))(piVar1),
                  (uVar4 & 0xffffffff) < (uVar5 & 0xffffffff); uVar4 = uVar4 + 1) {
                (**(code **)(*piVar1 + 0x10))(piVar1,uVar4);
                (**(code **)(*rend::renderer + 0x88))
                          (rend::renderer,*(undefined4 *)(iVar7 + 0x10),0,0);
                (**(code **)(*piVar1 + 0x14))(piVar1,uVar4);
              }
            }
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < 2);
      if (*(float *)(this + 0xf0) != -1.0) {
        uVar6 = (**(code **)(*(int *)pIVar11 + 100))(lVar10);
        (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,uVar6);
      }
      (**(code **)(*rend::renderer + 400))(0xbff0000000000000);
    }
  }
  else {
    drawCollisionLod(this,pIVar11);
  }
  FUN_007a44f4();
  return;
}


