/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryMouseTurretAimAt::execute
 * Entry: 0063c45c
 * Naming: semantic
 */


/* dice::bf::ai::EntryMouseTurretAimAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   __bool8&, __bool8) */

undefined8 __thiscall
dice::bf::ai::EntryMouseTurretAimAt::execute
          (undefined8 param_1_00,int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_5)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  char cVar14;
  ulonglong uVar4;
  undefined8 uVar5;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  uint uVar12;
  undefined8 uVar6;
  AIPlayer *this;
  Mat4 *pMVar13;
  IPIControlInfo *pIVar15;
  int *piVar16;
  PlayerInput *pPVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  local_e8 = 0.0;
  *(char **)(&codeCheckpointsStr + iVar1) = "EntryMouseTurretAimAt.cpp";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x49;
  local_e4 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  cVar14 = (*(code *)**(undefined4 **)param_1[0x24])((undefined4 *)param_1[0x24],param_2);
  if (cVar14 == '\0') {
    *param_5 = 0;
    uVar4 = (**(code **)(*param_2 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar2;
    }
    if (uVar4 == 0) {
      *param_5 = 1;
      *param_3 = 0;
      param_1[0x45] = (int)3.1415927;
    }
    else {
      iVar1 = (int)uVar4;
      if (uVar4 == 0xffffffffffffffdc) {
        piVar7 = (int *)0x0;
        pPVar17 = (PlayerInput *)0x0;
      }
      else {
        piVar7 = *(int **)(iVar1 + 0x34);
        pPVar17 = *(PlayerInput **)(iVar1 + 0x38);
      }
      uVar5 = (**(code **)(*piVar7 + 0x14))(piVar7);
      piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))(piVar7,uVar5);
      iVar8 = (**(code **)(*piVar7 + 0x38))();
      if (uVar4 == 0xffffffffffffffdc) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = *(int **)(iVar1 + 0x2c);
      }
      if ((piVar16 == (int *)0x0) &&
         (cVar14 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x6c))(), cVar14 == '\0')) {
        uVar5 = (**(code **)(*param_2 + 0xd8))(param_2);
        iVar9 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x8c))();
        if (iVar9 == 0) {
          uVar4 = 0xffffffffffffffff;
        }
        else {
          piVar10 = (int *)(**(code **)(**(int **)(iVar1 + 0x20) + 0x8c))();
          uVar4 = (**(code **)(*piVar10 + 0x58))(piVar10,uVar5);
        }
        if (((uVar4 & 0xffff) == 0) ||
           (puVar2 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3))
           , (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulonglong)*puVar2;
        }
        if (uVar4 != 0) {
          if (uVar4 == 0xffffffffffffffdc) {
            piVar16 = (int *)0x0;
          }
          else {
            piVar16 = *(int **)((int)uVar4 + 0x2c);
          }
        }
      }
      if (piVar16 == (int *)0x0) {
        local_e8 = 0.0;
        local_e4 = 0.0;
        local_e0 = 0.0;
      }
      else {
        pfVar11 = (float *)(**(code **)(*piVar16 + 0x14))(piVar16);
        local_e8 = *pfVar11;
        local_e4 = pfVar11[1];
        local_e0 = pfVar11[2];
      }
      dVar20 = (double)*(float *)(piVar7[3] + 0x14);
      uVar18 = (**(code **)(*piVar7 + 0x40))(piVar7);
      uVar19 = (**(code **)(*piVar7 + 0x44))(piVar7);
      uVar5 = (**(code **)(*piVar7 + 0x50))(piVar7);
      uVar12 = (**(code **)(*piVar7 + 0x54))(piVar7);
      uVar6 = (**(code **)(*piVar7 + 0x4c))(piVar7);
      pIVar15 = (IPIControlInfo *)(uVar12 & 0xff);
      cVar14 = (**(code **)(*param_1 + 0x20))
                         (0x3fe0000000000000,dVar20,uVar19,uVar18,param_1,iVar8,uVar6,&local_e8,
                          pIVar15,uVar5,&local_dc);
      if (cVar14 == '\0') {
        local_c4 = *(undefined4 *)(iVar8 + 0x30);
        local_c0 = *(undefined4 *)(iVar8 + 0x34);
        local_bc = *(undefined4 *)(iVar8 + 0x38);
        cVar14 = (**(code **)(*param_1 + 0x24))(param_1,&local_c4,&local_dc);
        if (cVar14 == '\0') {
          *param_5 = 1;
          *param_3 = 0;
          param_1[0x45] = (int)3.1415927;
          return 1;
        }
        dVar21 = (double)(local_d4 * local_d4 + local_dc * local_dc + local_d8 * local_d8);
        dVar20 = (double)_fabs((double)(float)(dVar21 - 1.0));
        if (1.1920929e-07 <= (float)dVar20) {
          dVar20 = (double)_fabs(dVar21);
          if (1.1920929e-07 <= (float)dVar20) {
            dVar20 = (double)_sqrt(dVar21);
            fVar3 = 1.0 / (float)dVar20;
            local_dc = local_dc * fVar3;
            local_d8 = local_d8 * fVar3;
            local_d4 = local_d4 * fVar3;
          }
          else {
            local_dc = 0.0;
            local_d8 = 0.0;
            local_d4 = 0.0;
          }
        }
      }
      (**(code **)(*param_1 + 0x34))(param_1,&local_d0);
      iVar1 = param_2[0x5c];
      local_b8 = local_d0;
      local_b4 = local_cc;
      local_b0 = local_c8;
      if (*(char *)(iVar1 + 6) != '\0') {
        *(float *)(iVar1 + 0x20) = local_dc;
        *(float *)(iVar1 + 0x24) = local_d8;
        *(float *)(iVar1 + 0x28) = local_d4;
        *(undefined4 *)(iVar1 + 0x38) = local_d0;
        *(undefined4 *)(iVar1 + 0x3c) = local_cc;
        *(undefined4 *)(iVar1 + 0x40) = local_c8;
      }
      *param_3 = 1;
      this = (AIPlayer *)(**(code **)(*param_2 + 0xb4))(param_2);
      pMVar13 = (Mat4 *)AIPlayer::getCameraTransformation(this);
      mouseControlLookAtDirection
                ((Vec3 *)&local_dc,pMVar13,&local_f0,&local_ec,0.0,pIVar15,pPVar17,
                 (__bool8 *)param_2[1]);
      local_a0 = *(float *)(iVar8 + 0x30) + local_dc;
      local_98 = *(float *)(iVar8 + 0x38) + local_d4;
      local_9c = *(float *)(iVar8 + 0x34) + local_d8;
      local_ac = *(undefined4 *)(iVar8 + 0x30);
      local_a8 = *(undefined4 *)(iVar8 + 0x34);
      local_a4 = *(undefined4 *)(iVar8 + 0x38);
      local_94 = local_a0;
      local_90 = local_9c;
      local_8c = local_98;
      (**(code **)(*IAIDebugRenderer::instance + 8))
                (0x3f999999a0000000,IAIDebugRenderer::instance,&local_ac,&local_a0,0xff);
      local_7c = *(float *)(iVar8 + 0x30) + *(float *)(iVar8 + 0x20);
      local_74 = *(float *)(iVar8 + 0x38) + *(float *)(iVar8 + 0x28);
      local_78 = *(float *)(iVar8 + 0x34) + *(float *)(iVar8 + 0x24);
      local_88 = *(undefined4 *)(iVar8 + 0x30);
      local_84 = *(undefined4 *)(iVar8 + 0x34);
      local_80 = *(undefined4 *)(iVar8 + 0x38);
      local_70 = local_7c;
      local_6c = local_78;
      local_68 = local_74;
      (**(code **)(*IAIDebugRenderer::instance + 8))
                (0x3f999999a0000000,IAIDebugRenderer::instance,&local_88,&local_7c,0x8888ff);
      param_1[0x46] = (int)local_f0;
      param_1[0x45] = (int)local_ec;
    }
  }
  else {
    *param_5 = 1;
    *param_3 = 1;
    param_1[0x45] = (int)3.1415927;
  }
  return 1;
}


