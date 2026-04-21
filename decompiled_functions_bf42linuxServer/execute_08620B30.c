// Original: execute
// Cleaned: execute
// Address: 0x08620B30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMouseTurretAimAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMouseTurretAimAt::execute
          (EntryMouseTurretAimAt *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  AIPlayer *this_00;
  Mat4 *pMVar8;
  int iVar9;
  int *piVar10;
  undefined4 extraout_ECX;
  uint uVar11;
  int iVar12;
  int *piVar13;
  ushort uVar14;
  longdouble lVar15;
  Bot *pBVar16;
  float *pfVar17;
  float *pfVar18;
  float fVar19;
  PlayerInput *pPVar20;
  bool *pbVar21;
  IPIControlInfo *local_1d8;
  float local_1d4;
  float local_1d0 [14];
  undefined4 local_198;
  undefined4 local_194;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIPlanInterpreter/EntryMouseTurretAimAt.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x49;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_1d0[0xb] = 0.0;
  local_1d0[0xc] = 0.0;
  local_1d0[9] = 0.0;
  local_1d0[10] = 0.0;
  local_1d0[7] = 0.0;
  local_1d0[8] = 0.0;
  local_1d0[5] = 0.0;
  local_1d0[6] = 0.0;
  local_1d0[3] = 0.0;
  local_1d0[4] = 0.0;
  local_1d0[1] = 0.0;
  local_1d0[2] = 0.0;
  cVar2 = (**(code **)**(undefined4 **)(param_1 + 0x90))(*(undefined4 **)(param_1 + 0x90),param_2);
  piVar13 = informationManager;
  if (cVar2 == '\0') {
    *param_4 = false;
    uVar4 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar4 & 0xffff) == 0) ||
       (iVar12 = *piVar13 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar4 >> 0x10))
    {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(iVar12 + -8);
    }
    if (iVar12 != 0) {
      piVar13 = (int *)0x0;
      if (iVar12 != -0x24) {
        piVar13 = *(int **)(iVar12 + 0x34);
      }
      local_1d8 = (IPIControlInfo *)0x0;
      if (iVar12 != -0x24) {
        local_1d8 = *(IPIControlInfo **)(iVar12 + 0x38);
      }
      iVar9 = *piVar13;
      uVar5 = (**(code **)(iVar9 + 0x14))(piVar13);
      piVar6 = (int *)(**(code **)(iVar9 + 0x1c))(piVar13,uVar5);
      uVar4 = (**(code **)(*piVar6 + 0x38))(piVar6);
      piVar13 = (int *)0x0;
      if (iVar12 != -0x24) {
        piVar13 = *(int **)(iVar12 + 0x2c);
      }
      if (piVar13 == (int *)0x0) {
        cVar2 = (**(code **)(**(int **)(iVar12 + 0x20) + 0x6c))(*(int **)(iVar12 + 0x20));
        if (cVar2 == '\0') {
          uVar5 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
          iVar9 = (**(code **)(**(int **)(iVar12 + 0x20) + 0x8c))(*(int **)(iVar12 + 0x20));
          if (iVar9 == 0) {
            uVar11 = 0xffffffff;
          }
          else {
            piVar10 = (int *)(**(code **)(**(int **)(iVar12 + 0x20) + 0x8c))
                                       (*(int **)(iVar12 + 0x20));
            uVar11 = (**(code **)(*piVar10 + 0x58))(piVar10,uVar5);
          }
          if (((uVar11 & 0xffff) == 0) ||
             (iVar12 = *informationManager + (uVar11 & 0xffff) * 8,
             (uint)*(ushort *)(iVar12 + -2) != uVar11 >> 0x10)) {
            iVar12 = 0;
          }
          else {
            iVar12 = *(int *)(iVar12 + -8);
          }
          if ((iVar12 != 0) && (piVar13 = (int *)0x0, iVar12 != -0x24)) {
            piVar13 = *(int **)(iVar12 + 0x2c);
          }
        }
        if (piVar13 != (int *)0x0) goto LAB_08620cb3;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
      }
      else {
LAB_08620cb3:
        puVar7 = (undefined4 *)(**(code **)(*piVar13 + 0x14))(piVar13);
        local_3c = *puVar7;
        local_38 = puVar7[1];
        local_34 = puVar7[2];
      }
      uVar5 = *(undefined4 *)(piVar6[3] + 0x14);
      iVar12 = *(int *)param_1;
      pBVar16 = param_2;
      lVar15 = (longdouble)
               (**(code **)(*piVar6 + 0x40))
                         (piVar6,param_2,param_2,*(undefined1 *)(piVar6[3] + 1),param_2);
      piVar13 = piVar6;
      lVar15 = (longdouble)(**(code **)(*piVar6 + 0x44))(piVar6,pBVar16,(float)lVar15);
      uVar5 = (**(code **)(*piVar6 + 0x50))
                        (piVar6,piVar13,(Vec3 *)&local_4c,0x3f000000,uVar5,(float)lVar15);
      uVar3 = (**(code **)(*piVar6 + 0x54))(piVar6,uVar5);
      uVar5 = (**(code **)(*piVar6 + 0x4c))(piVar6,extraout_ECX,extraout_ECX,&local_3c,uVar3);
      cVar2 = (**(code **)(iVar12 + 0x20))(param_1,uVar4,uVar5);
      uVar11 = uVar4;
      if (cVar2 == '\0') {
        local_1d0[0xd] = *(float *)(uVar4 + 0x30);
        local_198 = *(undefined4 *)(uVar4 + 0x34);
        local_194 = *(undefined4 *)(uVar4 + 0x38);
        cVar2 = (**(code **)(*(int *)param_1 + 0x24))
                          (param_1,local_1d0 + 0xd,(Vec3 *)&local_4c,local_194);
        if (cVar2 == '\0') {
          *param_4 = true;
          *param_3 = false;
          goto LAB_08620bf2;
        }
        fVar19 = local_44 * local_44 + local_4c * local_4c + local_48 * local_48;
        fVar1 = ABS(fVar19 - 1.0);
        uVar14 = (ushort)(_DAT_08665f9c < fVar1) << 8 |
                 (ushort)(NAN(_DAT_08665f9c) || NAN(fVar1)) << 10 |
                 (ushort)(_DAT_08665f9c == fVar1) << 0xe;
        uVar11 = (uint)uVar14;
        if ((char)(uVar14 >> 8) != '\0') {
          fVar1 = ABS(fVar19);
          uVar14 = (ushort)(_DAT_08665f9c < fVar1) << 8 |
                   (ushort)(NAN(_DAT_08665f9c) || NAN(fVar1)) << 10 |
                   (ushort)(_DAT_08665f9c == fVar1) << 0xe;
          if ((char)(uVar14 >> 8) == '\0') {
            local_4c = 0.0;
            local_48 = 0.0;
            local_44 = 0.0;
            uVar11 = 0;
          }
          else {
            fVar19 = 1.0 / SQRT(fVar19);
            local_4c = local_4c * fVar19;
            local_48 = local_48 * fVar19;
            local_44 = fVar19 * local_44;
            uVar11 = (uint)uVar14;
          }
        }
      }
      (**(code **)(*(int *)param_1 + 0x34))(param_1,local_1d0 + 0xd,uVar11,uVar11);
      iVar12 = *(int *)(param_2 + 0x138);
      local_18c = local_1d0[0xd];
      local_188 = (float)local_198;
      local_184 = (float)local_194;
      if (*(char *)(iVar12 + 6) != '\0') {
        *(float *)(iVar12 + 0x20) = local_4c;
        *(float *)(iVar12 + 0x24) = local_48;
        *(float *)(iVar12 + 0x28) = local_44;
        *(float *)(iVar12 + 0x38) = local_1d0[0xd];
        *(undefined4 *)(iVar12 + 0x3c) = local_198;
        *(undefined4 *)(iVar12 + 0x40) = local_194;
      }
      *param_3 = true;
      pbVar21 = (bool *)0x0;
      pPVar20 = *(PlayerInput **)(param_2 + 4);
      pfVar18 = local_1d0;
      fVar19 = 0.0;
      pfVar17 = &local_1d4;
      this_00 = (AIPlayer *)(**(code **)(*(int *)param_2 + 0xb4))(param_2,pfVar17);
      pMVar8 = (Mat4 *)AIPlayer::getCameraTransformation(this_00);
      mouseControlLookAtDirection
                ((Vec3 *)&local_4c,pMVar8,pfVar17,pfVar18,fVar19,local_1d8,pPVar20,pbVar21);
      local_18c = local_4c + *(float *)(uVar4 + 0x30);
      local_188 = local_48 + *(float *)(uVar4 + 0x34);
      local_184 = local_44 + *(float *)(uVar4 + 0x38);
      local_16c = *(undefined4 *)(uVar4 + 0x30);
      local_168 = *(undefined4 *)(uVar4 + 0x34);
      local_164 = *(undefined4 *)(uVar4 + 0x38);
      local_17c = local_18c;
      local_178 = local_188;
      local_174 = local_184;
      (**(code **)(*IAIDebugRenderer::instance + 8))
                (IAIDebugRenderer::instance,&local_16c,&local_18c,0xff,0x3ccccccd);
      local_18c = *(float *)(uVar4 + 0x20) + *(float *)(uVar4 + 0x30);
      local_188 = *(float *)(uVar4 + 0x24) + *(float *)(uVar4 + 0x34);
      local_184 = *(float *)(uVar4 + 0x28) + *(float *)(uVar4 + 0x38);
      local_16c = *(undefined4 *)(uVar4 + 0x30);
      local_168 = *(undefined4 *)(uVar4 + 0x34);
      local_164 = *(undefined4 *)(uVar4 + 0x38);
      local_17c = local_18c;
      local_178 = local_188;
      local_174 = local_184;
      (**(code **)(*IAIDebugRenderer::instance + 8))
                (IAIDebugRenderer::instance,&local_16c,&local_18c,0x8888ff,0x3ccccccd);
      *(float *)(param_1 + 0x118) = local_1d4;
      goto LAB_08620bfa;
    }
    *param_4 = true;
    *param_3 = false;
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
LAB_08620bf2:
  local_1d0[0] = 3.1415927;
LAB_08620bfa:
  *(float *)(param_1 + 0x114) = local_1d0[0];
  return 1;
}

