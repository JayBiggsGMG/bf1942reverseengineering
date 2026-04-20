/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getPathfindingHeightAndNormal
 * Entry: 00674014
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getPathfindingHeightAndNormal(dice::bf::ai::Bot*, float, float,
   float&, dice::ref2::Vec3&, float&) */

void dice::bf::ai::BFEnvironment::getPathfindingHeightAndNormal
               (Bot *param_1,float param_2,float param_3,float *param_4,Vec3 *param_5,float *param_6
               )

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar6;
  ulonglong uVar4;
  int iVar7;
  int iVar8;
  IObject *pIVar9;
  int *piVar10;
  int *piVar11;
  char cVar12;
  undefined8 uVar5;
  longlong lVar13;
  float *in_r7;
  float *in_r8;
  float *in_r9;
  int iVar14;
  double extraout_f1;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auStack_f0 [12];
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
  dVar17 = (double)param_3;
  lVar13 = (longlong)(int)param_4;
  piVar6 = (int *)FUN_007a44c8((double)param_2,param_1,lVar13,param_5,param_6);
  dVar16 = extraout_f1;
  uVar4 = (**(code **)(*(int *)lVar13 + 0xd0))(lVar13);
  if ((uVar4 & 0xffff) != 0) {
    puVar3 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar4 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar3 + 1)) {
      uVar4 = (ulonglong)*puVar3;
      goto LAB_006740a8;
    }
  }
  uVar4 = 0;
LAB_006740a8:
  piVar10 = (int *)uVar4;
  if (uVar4 == 0xffffffffffffffdc) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)piVar10[9];
  }
  dVar15 = (double)(**(code **)(*piVar11 + 0x30))();
  *in_r9 = (float)dVar15;
  (**(code **)(*piVar10 + 0x1c))(uVar4);
  uVar1 = piVar10[1];
  iVar7 = (**(code **)(*piVar10 + 0x1c))(uVar4);
  local_b8 = (float)(dVar15 + (double)*(float *)(iVar7 + 4));
  dVar18 = (double)local_b8;
  dVar15 = (double)(float)(dVar15 * -2.0);
  local_b0 = (float)(dVar16 + 0.0);
  local_a8 = (float)(dVar17 + 0.0);
  local_ac = (float)(dVar18 + dVar15);
  local_bc = (float)dVar16;
  local_b4 = (float)dVar17;
  local_a4 = local_b0;
  local_a0 = local_ac;
  local_9c = local_a8;
  (**(code **)(*IAIDebugRenderer::instance + 8))
            (0x3fb99999a0000000,IAIDebugRenderer::instance,&local_bc,&local_b0,0xff00);
  iVar8 = (**(code **)(*(int *)lVar13 + 0x174))(lVar13);
  iVar7 = *(int *)(iVar8 + 8);
  dVar19 = 0.0;
  cVar12 = '\0';
  do {
    if (iVar7 == iVar8 + 4) {
LAB_00674368:
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_c0 = 0.0;
      dVar16 = (double)(**(code **)(*piVar6 + 0xac))(dVar16,dVar17,piVar6);
      if ((cVar12 == '\0') || ((double)*in_r7 < dVar16)) {
        *in_r7 = (float)dVar16;
        uVar5 = 0;
        *in_r8 = local_c8;
        in_r8[1] = local_c4;
        in_r8[2] = local_c0;
      }
      else {
        uVar5 = 1;
      }
      FUN_007a4514(uVar5);
      return;
    }
    uVar2 = *(uint *)(iVar7 + 8);
    if (((uVar2 & 0xffff) == 0) ||
       (piVar10 = (int *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
       uVar2 >> 0x10 != (uint)*(ushort *)(piVar10 + 1))) {
      iVar14 = 0;
    }
    else {
      iVar14 = *piVar10;
    }
    if (iVar14 != 0) {
      pIVar9 = (IObject *)(**(code **)(**(int **)(iVar14 + 0x20) + 0x10))();
      piVar10 = (int *)ref2::world::getCollisionMesh(pIVar9,(IObject **)0x0);
      if (piVar10 != (int *)0x0) {
        piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,0xb54616fc);
        if (piVar10 != (int *)0x0) {
          local_e4 = -1;
          local_e0 = (float)dVar19;
          local_dc = (float)dVar19;
          local_d8 = (float)dVar19;
          local_d4 = (float)dVar19;
          local_d0 = (float)dVar19;
          local_cc = (float)dVar19;
          local_8c = (float)dVar19;
          local_88 = (float)dVar15;
          local_84 = (float)dVar19;
          local_98 = (float)dVar16;
          local_94 = (float)dVar18;
          local_90 = (float)dVar17;
          piVar11 = (int *)(**(code **)(**(int **)(iVar14 + 0x20) + 0x10))();
          uVar5 = (**(code **)(*piVar11 + 0x38))();
          cVar12 = (**(code **)(*piVar10 + 0xc))
                             (piVar10,0,uVar5,&local_98,&local_8c,&local_d4,&local_e0,auStack_f0);
          if (cVar12 != '\0') {
            if ((uVar1 >> 0x16 & 1) == 0) {
              if (local_e4 == 0x6e) goto LAB_0067435c;
            }
            (**(code **)(*IAIDebugRenderer::instance + 0xc))
                      (0x4000000000000000,0x3fa99999a0000000,IAIDebugRenderer::instance,&local_e0,
                       0x1000000,0xffffff);
            *in_r7 = local_dc;
            *in_r8 = local_d4;
            in_r8[1] = local_d0;
            in_r8[2] = local_cc;
            goto LAB_00674368;
          }
        }
      }
    }
LAB_0067435c:
    iVar7 = *(int *)(iVar7 + 4);
  } while( true );
}


