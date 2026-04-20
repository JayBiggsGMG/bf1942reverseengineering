/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::EntryPlaneAimAt::execute
 * Entry: 0063d078
 * Naming: semantic
 */


/* dice::bf::ai::EntryPlaneAimAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, __bool8&,
   __bool8) */

void __thiscall
dice::bf::ai::EntryPlaneAimAt::execute
          (undefined8 param_1,undefined8 param_2,undefined8 param_3_00,undefined1 *param_3,
          undefined1 *param_5)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  char cVar15;
  ulonglong uVar7;
  undefined8 uVar8;
  int *piVar11;
  int iVar12;
  undefined8 uVar9;
  char cVar16;
  undefined8 uVar10;
  undefined1 uVar17;
  int iVar13;
  float *pfVar14;
  int *piVar18;
  double dVar19;
  undefined8 uVar20;
  double dVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  double dVar24;
  double in_f30;
  double dVar25;
  double dVar26;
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
  float local_b0 [2];
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  
  FUN_007a44cc();
  *param_3 = 1;
  *param_5 = 0;
  piVar3 = (int *)param_2;
  cVar15 = (*(code *)**(undefined4 **)piVar3[5])((undefined4 *)piVar3[5],param_3_00);
  if (cVar15 != '\0') {
    *param_5 = 1;
  }
  uVar7 = (**(code **)(*(int *)param_3_00 + 0xd0))(param_3_00);
  if (((uVar7 & 0xffff) == 0) ||
     (puVar4 = (uint *)(*informationManager + (int)(((uVar7 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar7 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
    uVar7 = 0;
  }
  else {
    uVar7 = (ulonglong)*puVar4;
  }
  if (uVar7 == 0) {
    *param_5 = 1;
    *param_3 = 0;
    piVar3[0x68] = (int)3.1415927;
  }
  else {
    piVar5 = (int *)uVar7;
    if (uVar7 == 0xffffffffffffffdc) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)piVar5[0xd];
    }
    uVar8 = (**(code **)(*piVar11 + 0x14))(piVar11);
    piVar11 = (int *)(**(code **)(*piVar11 + 0x1c))(piVar11,uVar8);
    if (uVar7 == 0xffffffffffffffdc) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18 = (int *)piVar5[0xb];
    }
    iVar13 = 0;
    iVar12 = (**(code **)(*piVar3 + 0x1c))(param_2);
    if (iVar12 == 1) {
      uVar2 = piVar3[0x70];
      if (((uVar2 & 0xffff) == 0) ||
         (piVar6 = (int *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
         uVar2 >> 0x10 != (uint)*(ushort *)(piVar6 + 1))) {
        iVar13 = 0;
      }
      else {
        iVar13 = *piVar6;
      }
    }
    local_e0 = 0.0;
    local_dc = 0.0;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_d0 = 0.0;
    local_cc = 0.0;
    dVar19 = (double)(**(code **)(*piVar18 + 0x1c))(piVar18);
    uVar8 = 0x3ff0000000000000;
    if ((iVar13 == 0) || ((*(uint *)(iVar13 + 4) & 0x10) != 0)) {
      dVar19 = (double)*(float *)(piVar11[3] + 0x14);
      uVar22 = (**(code **)(*piVar11 + 0x40))(piVar11);
      uVar23 = (**(code **)(*piVar11 + 0x44))(piVar11);
      uVar9 = (**(code **)(*piVar18 + 0x14))(piVar18);
      uVar20 = (**(code **)(*piVar11 + 0x4c))(piVar11);
      uVar10 = (**(code **)(*piVar11 + 0x38))(piVar11);
      cVar15 = (**(code **)(*piVar3 + 0x24))
                         (0x3fe0000000000000,dVar19,uVar23,uVar22,param_2,uVar10,uVar20,uVar9,
                          &local_e0);
      if (cVar15 == '\0') {
        uVar9 = (**(code **)(*piVar5 + 0x1c))(uVar7);
        cVar16 = (**(code **)(*piVar3 + 0x20))(param_2,uVar9,&local_e0);
        if (cVar16 == '\0') {
          *param_3 = 0;
          *param_5 = 1;
          goto LAB_0063dbf0;
        }
        dVar19 = (double)_sqrt((double)(local_d8 * local_d8 +
                                       local_e0 * local_e0 + local_dc * local_dc));
        if (1.0 < (float)dVar19) {
          fVar1 = 1.0 / (float)dVar19;
          cVar15 = '\x01';
          local_e0 = local_e0 * fVar1;
          local_dc = local_dc * fVar1;
          local_d8 = local_d8 * fVar1;
        }
      }
      else {
        local_d4 = local_e0;
        local_d0 = local_dc;
        local_cc = local_d8;
      }
      dVar19 = (double)_sqrt((double)(local_e0 * local_e0 + local_d8 * local_d8));
      in_f30 = (double)(float)dVar19;
    }
    else {
      iVar13 = piVar11[3];
      if (*(char *)(iVar13 + 1) == '\0') {
        dVar24 = (double)*(float *)(iVar13 + 0x14);
        local_bc = 0.0;
        local_b8 = 0.0;
        local_b4 = 0.0;
        uVar20 = (**(code **)(*piVar11 + 0x40))(piVar11);
        dVar21 = (double)(**(code **)(*piVar11 + 0x44))(piVar11);
        dVar19 = (double)(float)(dVar19 + dVar21);
        uVar8 = (**(code **)(*piVar11 + 0x4c))(piVar11);
        uVar9 = (**(code **)(*piVar11 + 0x38))(piVar11);
        cVar15 = (**(code **)(*piVar3 + 0x24))
                           (0x3fe8000000000000,dVar24,dVar19,uVar20,param_2,uVar9,uVar8,&local_bc,
                            &local_e0);
        uVar8 = 0x3fe0000000000000;
        if (cVar15 != '\0') {
          local_d4 = local_e0;
          local_d0 = local_dc;
          local_cc = local_d8;
          dVar19 = (double)_sqrt((double)(local_e0 * local_e0 + local_d8 * local_d8));
          in_f30 = (double)(float)dVar19;
        }
      }
      else {
        dVar24 = (double)*(float *)(iVar13 + 0x14);
        local_c8 = 0.0;
        local_c4 = 0.0;
        local_c0 = 0.0;
        uVar20 = (**(code **)(*piVar11 + 0x40))(piVar11);
        dVar21 = (double)(**(code **)(*piVar11 + 0x44))(piVar11);
        dVar19 = (double)(float)(dVar19 + dVar21);
        uVar8 = (**(code **)(*piVar11 + 0x4c))(piVar11);
        uVar9 = (**(code **)(*piVar11 + 0x38))(piVar11);
        cVar15 = (**(code **)(*piVar3 + 0x24))
                           (0x3fe8000000000000,dVar24,dVar19,uVar20,param_2,uVar9,uVar8,&local_c8,
                            &local_e0);
        uVar8 = 0x3fe0000000000000;
        if (cVar15 != '\0') {
          local_d4 = local_e0;
          local_d0 = local_dc;
          local_cc = local_d8;
          local_dc = 0.0;
          dVar19 = (double)_sqrt((double)(local_d8 * local_d8 + local_e0 * local_e0 + 0.0));
          in_f30 = (double)(float)dVar19;
          if (0.0010000000474974513 <= in_f30) {
            fVar1 = (float)(1.0 / in_f30);
            local_e0 = local_e0 * fVar1;
            local_dc = local_dc * fVar1;
            local_d8 = local_d8 * fVar1;
          }
          else {
            cVar15 = '\0';
          }
        }
      }
      if (cVar15 == '\0') {
        uVar9 = (**(code **)(*piVar5 + 0x1c))(uVar7);
        cVar16 = (**(code **)(*piVar3 + 0x20))(param_2,uVar9,&local_e0);
        if (cVar16 == '\0') {
          *param_3 = 0;
          *param_5 = 1;
          goto LAB_0063dbf0;
        }
        local_dc = 0.0;
        dVar19 = (double)_sqrt((double)(local_d8 * local_d8 + local_e0 * local_e0 + 0.0));
        in_f30 = (double)(float)dVar19;
        if (1.0 < in_f30) {
          fVar1 = (float)(1.0 / in_f30);
          cVar15 = '\x01';
          local_e0 = local_e0 * fVar1;
          local_dc = local_dc * fVar1;
          local_d8 = local_d8 * fVar1;
        }
      }
    }
    if (cVar15 == '\0') {
      (**(code **)(*piVar5 + 0x2c))(local_b0,uVar7);
      local_e0 = local_b0[0];
      local_d8 = local_a8;
      dVar21 = (double)(local_a8 * local_a8 + local_b0[0] * local_b0[0] + 0.0);
      local_dc = 0.0;
      dVar19 = (double)_fabs((double)(float)(dVar21 - 1.0));
      if (1.1920929e-07 <= (float)dVar19) {
        dVar19 = (double)_fabs(dVar21);
        if (1.1920929e-07 <= (float)dVar19) {
          dVar19 = (double)_sqrt(dVar21);
          fVar1 = 1.0 / (float)dVar19;
          local_e0 = local_e0 * fVar1;
          local_dc = local_dc * fVar1;
          local_d8 = local_d8 * fVar1;
        }
        else {
          local_e0 = 0.0;
          local_dc = 0.0;
          local_d8 = 0.0;
        }
      }
      in_f30 = 1.0;
    }
    uVar17 = __ZN4dice2bf2ai12PlaneControl14aimAtDirectionEPNS1_3BotEPNS1_11InformationERKNS_4ref24Vec3EfffSK_SK_SK_PNS7_2io11PlayerInputE
                       (in_f30,uVar8,(double)(float)piVar3[0x66],param_3_00,uVar7,&local_e0);
    *param_3 = uVar17;
    dVar19 = (double)(local_e0 * 10.0);
    dVar24 = (double)(local_dc * 10.0);
    dVar21 = (double)(local_d8 * 10.0);
    iVar13 = (**(code **)(*piVar11 + 0x38))(piVar11);
    local_98 = (float)((double)*(float *)(iVar13 + 0x30) + dVar19);
    local_94 = (float)((double)*(float *)(iVar13 + 0x34) + dVar24);
    local_90 = (float)((double)*(float *)(iVar13 + 0x38) + dVar21);
    local_8c = local_98;
    local_88 = local_94;
    local_84 = local_90;
    iVar13 = (**(code **)(*piVar11 + 0x38))(piVar11);
    local_a4 = *(undefined4 *)(iVar13 + 0x30);
    local_a0 = *(undefined4 *)(iVar13 + 0x34);
    local_9c = *(undefined4 *)(iVar13 + 0x38);
    (**(code **)(*IAIDebugRenderer::instance + 8))
              (0x3fa99999a0000000,IAIDebugRenderer::instance,&local_a4,&local_98,0xff00);
    cVar15 = (**(code **)(*piVar3 + 0x2c))(param_2);
    if (cVar15 == '\0') {
      piVar3[0x69] = (int)3.1415927;
      piVar3[0x68] = (int)3.1415927;
    }
    else {
      iVar13 = (**(code **)(*piVar11 + 0x38))(piVar11);
      dVar24 = (double)local_d0;
      dVar26 = (double)local_cc;
      dVar19 = -1.0;
      dVar21 = (double)(float)((double)*(float *)(iVar13 + 0x18) * dVar26 +
                              (double)(*(float *)(iVar13 + 0x10) * local_d4 +
                                      (float)((double)*(float *)(iVar13 + 0x14) * dVar24)));
      if ((-1.0 <= dVar21) && (dVar19 = dVar21, 1.0 < dVar21)) {
        dVar19 = 1.0;
      }
      dVar21 = 1.0;
      if ((dVar19 <= 1.0) && (dVar21 = dVar19, dVar19 < -1.0)) {
        dVar21 = -1.0;
      }
      dVar19 = (double)_acos(dVar21);
      dVar25 = (double)((float)dVar19 - 1.5707964);
      pfVar14 = (float *)(**(code **)(*piVar11 + 0x38))(piVar11);
      dVar19 = -1.0;
      dVar21 = (double)(float)((double)pfVar14[2] * dVar26 +
                              (double)(*pfVar14 * local_d4 + (float)((double)pfVar14[1] * dVar24)));
      if ((-1.0 <= dVar21) && (dVar19 = dVar21, 1.0 < dVar21)) {
        dVar19 = 1.0;
      }
      dVar21 = 1.0;
      if ((dVar19 <= 1.0) && (dVar21 = dVar19, dVar19 < -1.0)) {
        dVar21 = -1.0;
      }
      dVar19 = (double)_acos(dVar21);
      dVar19 = (double)((float)dVar19 - 1.5707964);
      iVar13 = (**(code **)(*piVar11 + 0x38))(piVar11);
      if (local_cc * *(float *)(iVar13 + 0x28) +
          local_d4 * *(float *)(iVar13 + 0x20) + local_d0 * *(float *)(iVar13 + 0x24) < 0.0) {
        if (0.0 <= dVar19) {
          fVar1 = 1.0;
        }
        else {
          fVar1 = -1.0;
        }
        dVar19 = (double)(float)((double)fVar1 * 3.1415927410125732 - dVar19);
      }
      piVar3[0x69] = (int)(float)dVar25;
      piVar3[0x68] = (int)(float)dVar19;
    }
    (**(code **)(*piVar5 + 0x2c))(&local_80,uVar7);
    piVar3[9] = local_80;
    piVar3[10] = local_7c;
    piVar3[0xb] = local_78;
    piVar11 = (int *)(**(code **)(*piVar5 + 0x28))(uVar7);
    local_74 = *piVar11;
    local_70 = piVar11[1];
    local_6c = piVar11[2];
    piVar3[0xc] = local_74;
    piVar3[0xd] = local_70;
    piVar3[0xe] = local_6c;
    iVar13 = (**(code **)(*piVar5 + 0x28))(uVar7);
    local_68 = *(int *)(iVar13 + 0x10);
    local_64 = *(int *)(iVar13 + 0x14);
    local_60 = *(int *)(iVar13 + 0x18);
    piVar3[0xf] = local_68;
    piVar3[0x10] = local_64;
    piVar3[0x11] = local_60;
    iVar13 = (**(code **)(*piVar5 + 0x1c))(uVar7);
    piVar3[0x6b] = *(int *)(iVar13 + 4);
  }
LAB_0063dbf0:
  FUN_007a4518(1);
  return;
}


