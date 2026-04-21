/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::drawCollisionLod
 * Entry: 00864918
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::drawCollisionLod(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::
     BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
     drawCollisionLod(IRenderView *param_1,IRenderContext *param_2)

{
  float fVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar9;
  ulonglong uVar7;
  undefined4 *puVar10;
  ulonglong uVar8;
  undefined4 uVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  uint uVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  int local_a0;
  ushort *local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  string asStack_68 [12];
  string asStack_5c [92];
  
  iVar9 = FUN_007a44cc(param_1,param_2);
  iVar17 = *(int *)(iVar9 + 0x24);
  if (StandardMeshTemplate::m_drawCollisionLod < *(uint *)(iVar17 + 0x124)) {
    piVar4 = *(int **)(*(int *)(iVar17 + 0x120) + StandardMeshTemplate::m_drawCollisionLod * 4);
    if ((*(int **)(iVar17 + 0x140) != (int *)0x0) &&
       (*(uint *)(iVar17 + 0x13c) != StandardMeshTemplate::m_drawCollisionLod)) {
      (**(code **)(**(int **)(iVar17 + 0x140) + 4))();
      *(undefined4 *)(iVar17 + 0x140) = 0;
      iVar17 = *(int *)(iVar9 + 0x24);
      piVar3 = *(int **)(iVar17 + 0x144);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
        *(undefined4 *)(iVar17 + 0x144) = 0;
      }
    }
    if (*(int *)(*(int *)(iVar9 + 0x24) + 0x140) == 0) {
      *(uint *)(*(int *)(iVar9 + 0x24) + 0x13c) = StandardMeshTemplate::m_drawCollisionLod;
      uVar7 = (**(code **)(*piVar4 + 0x18))(piVar4);
      puVar10 = (undefined4 *)(**(code **)(*piVar4 + 0x1c))(piVar4);
      uVar8 = (**(code **)(*piVar4 + 0x20))(piVar4);
      std::string::string(asStack_68,"Dynamic:256");
      std::string::string(asStack_5c,"");
      (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_68,0,0,asStack_5c);
      std::string::~string(asStack_5c);
      std::string::~string(asStack_68);
      uVar11 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,4,0x411,uVar7);
      iVar17 = *(int *)(iVar9 + 0x24);
      if (*(int **)(iVar17 + 0x140) != (int *)0x0) {
        (**(code **)(**(int **)(iVar17 + 0x140) + 4))();
        *(undefined4 *)(iVar17 + 0x140) = 0;
      }
      *(undefined4 *)(iVar17 + 0x140) = uVar11;
      uVar11 = (**(code **)(*rend::renderer + 0x20))
                         (rend::renderer,4,0,(uVar8 & 0x3fffffff) * 4 - uVar8);
      iVar17 = *(int *)(iVar9 + 0x24);
      if (*(int **)(iVar17 + 0x144) != (int *)0x0) {
        (**(code **)(**(int **)(iVar17 + 0x144) + 4))();
        *(undefined4 *)(iVar17 + 0x144) = 0;
      }
      *(undefined4 *)(iVar17 + 0x144) = uVar11;
      (**(code **)(*rend::renderer + 0x18))();
      piVar3 = *(int **)(*(int *)(iVar9 + 0x24) + 0x140);
      (**(code **)(*piVar3 + 0xc))(piVar3,&local_a0,0,0);
      iVar17 = 0;
      for (uVar8 = 0; (uVar8 & 0xffffffff) < (uVar7 & 0xffffffff); uVar8 = uVar8 + 1) {
        _memset((void *)(local_a0 + iVar17),0,0x20);
        puVar12 = (undefined4 *)(local_a0 + iVar17);
        uVar11 = puVar10[1];
        iVar17 = iVar17 + 0x20;
        *puVar12 = *puVar10;
        puVar12[1] = uVar11;
        puVar5 = puVar10 + 2;
        puVar10 = puVar10 + 4;
        puVar12[2] = *puVar5;
      }
      piVar3 = *(int **)(*(int *)(iVar9 + 0x24) + 0x144);
      (**(code **)(*piVar3 + 0xc))(piVar3,&local_9c,0,0);
      puVar13 = (ushort *)(**(code **)(*piVar4 + 0x24))(piVar4);
      dVar22 = 1.1920928955078125e-07;
      dVar23 = 0.0;
      dVar21 = 1.0;
      for (uVar18 = 0; uVar14 = (**(code **)(*piVar4 + 0x20))(piVar4), uVar18 < uVar14;
          uVar18 = uVar18 + 1) {
        pfVar16 = (float *)(local_a0 + (uint)puVar13[2] * 0x20);
        pfVar15 = (float *)(local_a0 + (uint)puVar13[1] * 0x20);
        local_90 = pfVar16[2];
        pfVar6 = (float *)(local_a0 + (uint)*puVar13 * 0x20);
        local_84 = pfVar15[2];
        local_8c = *pfVar15;
        local_80 = *pfVar6;
        local_98 = *pfVar16;
        local_78 = pfVar6[2];
        local_94 = pfVar16[1];
        local_88 = pfVar15[1];
        local_7c = pfVar6[1];
        local_70 = (local_78 - local_84) * (local_8c - local_98) -
                   (local_80 - local_8c) * (local_84 - local_90);
        local_74 = (local_7c - local_88) * (local_84 - local_90) -
                   (local_78 - local_84) * (local_88 - local_94);
        local_6c = (local_80 - local_8c) * (local_88 - local_94) -
                   (local_7c - local_88) * (local_8c - local_98);
        dVar20 = (double)(local_6c * local_6c + local_74 * local_74 + local_70 * local_70);
        dVar19 = (double)_fabs((double)(float)(dVar20 - dVar21));
        if (dVar22 <= (double)(float)dVar19) {
          dVar19 = (double)_fabs(dVar20);
          if (dVar22 <= (double)(float)dVar19) {
            dVar19 = (double)_sqrt(dVar20);
            fVar1 = (float)(dVar21 / (double)(float)dVar19);
            local_74 = local_74 * fVar1;
            local_70 = local_70 * fVar1;
            local_6c = local_6c * fVar1;
          }
          else {
            local_74 = (float)dVar23;
            local_70 = (float)dVar23;
            local_6c = (float)dVar23;
          }
        }
        *local_9c = puVar13[2];
        iVar17 = local_a0 + (uint)*local_9c * 0x20;
        *(float *)(iVar17 + 0xc) = local_74;
        *(float *)(iVar17 + 0x10) = local_70;
        *(float *)(iVar17 + 0x14) = local_6c;
        local_9c[1] = puVar13[1];
        iVar17 = local_a0 + (uint)local_9c[1] * 0x20;
        *(float *)(iVar17 + 0xc) = local_74;
        *(float *)(iVar17 + 0x10) = local_70;
        *(float *)(iVar17 + 0x14) = local_6c;
        uVar2 = *puVar13;
        puVar13 = puVar13 + 4;
        local_9c[2] = uVar2;
        iVar17 = local_a0 + (uint)local_9c[2] * 0x20;
        *(float *)(iVar17 + 0xc) = local_74;
        *(float *)(iVar17 + 0x10) = local_70;
        *(float *)(iVar17 + 0x14) = local_6c;
        local_9c = local_9c + 3;
      }
      (**(code **)(**(int **)(*(int *)(iVar9 + 0x24) + 0x144) + 0x10))();
      piVar4 = *(int **)(*(int *)(iVar9 + 0x24) + 0x140);
      (**(code **)(*piVar4 + 0x10))(piVar4,1);
    }
    if (*(char *)(iVar9 + 0xac) == '\0') {
      (**(code **)(*rend::States::m_device + 0x94))
                (rend::States::m_device,0x100,*(undefined4 *)(iVar9 + 0xa8));
    }
    else {
      (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,iVar9 + 0xb0);
    }
    (**(code **)(*rend::renderer + 0x78))
              (rend::renderer,*(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x140),0);
    (**(code **)(*rend::renderer + 0x7c))
              (rend::renderer,*(undefined4 *)(*(int *)(iVar9 + 0x24) + 0x144),0);
    DAT_009b1a2c = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,1);
    DAT_009b19f8 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,0);
    DAT_009b1a10 = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,1);
    rend::States::setTextureIM(0,(ITexture *)0x0);
    (**(code **)(*rend::renderer + 0x88))(rend::renderer,4,0,0);
  }
  FUN_007a4518();
  return;
}


