// Original: execute
// Cleaned: execute
// Address: 0x08622FD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToMediumBoat::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToMediumBoat::execute
          (EntryMoveToMediumBoat *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  AIObjectPhysical *this_00;
  float *pfVar12;
  undefined4 uVar13;
  int iVar14;
  float *pfVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  float fVar19;
  Vec3 *pVVar20;
  float fVar21;
  int *piVar22;
  undefined4 local_23c;
  undefined4 local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  int *local_214;
  float local_210;
  float local_20c;
  float local_208;
  bool local_1fd [9];
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  int *local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  int *local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar9 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar9;
  *(char **)(codeCheckpointsStr + uVar9 * 4) = "AIPlanInterpreter/EntryMoveToMediumBoat.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar9 * 4) = 0x59;
  local_1e4 = 0.0;
  local_1e0 = 0.0;
  local_1ec = 0.0;
  local_1e8 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_74 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  local_1fd[1] = false;
  local_1fd[2] = false;
  local_1fd[3] = false;
  local_1fd[4] = false;
  local_1fd[5] = false;
  local_1fd[6] = false;
  local_1fd[7] = false;
  local_1fd[8] = false;
  puVar10 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar7 = (**(code **)*puVar10)(puVar10,param_2);
  if (cVar7 == '\0') {
    *param_4 = false;
    piVar22 = informationManager;
    uVar9 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar9 & 0xffff) == 0) ||
       (iVar11 = *piVar22 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar9 >> 0x10))
    {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(iVar11 + -8);
    }
    if (iVar11 == 0) {
      *param_4 = true;
      *param_3 = false;
    }
    else {
      piVar2 = *(int **)(iVar11 + 0x20);
      this_00 = (AIObjectPhysical *)(**(code **)(*piVar2 + 0x98))(piVar2,1,piVar22,piVar22);
      cVar7 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar7 != '\0') {
        iVar11 = (**(code **)(*piVar2 + 0x28))(piVar2);
        AIObjectPhysical::disablePhysics(this_00,iVar11);
      }
      BoatControl::resetControls(param_2,true,false,false,local_1fd);
      pfVar12 = (float *)(**(code **)(*piVar2 + 0x1c))(piVar2);
      local_6c = *pfVar12;
      local_68 = pfVar12[1];
      local_64 = pfVar12[2];
      ref2::pos3ToPos2XZ((Pos3 *)&local_6c,(Pos2 *)&local_1e4);
      fVar21 = 0.0;
      (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
      pfVar12 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
      local_1e8 = pfVar12[1];
      local_1ec = *pfVar12;
      if (*param_3 == false) {
        *param_4 = true;
      }
      else {
        local_20c = local_1ec - local_1e4;
        local_208 = local_1e8 - local_1e0;
        fVar3 = SQRT(local_208 * local_208 + local_20c * local_20c);
        local_1f4 = local_20c;
        local_1f0 = local_208;
        local_1dc = (int *)local_20c;
        local_1d8 = local_208;
        lVar16 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
        if ((longdouble)fVar3 < lVar16) {
          bVar8 = (bool)(**(code **)(*(int *)param_2 + 0x118))(param_2);
          *param_4 = bVar8;
        }
        else {
          (**(code **)(*piVar2 + 0xb4))(piVar2);
          pVVar20 = (Vec3 *)0x2;
          iVar11 = (**(code **)(*piVar2 + 0x98))(piVar2,2);
          pfVar12 = (float *)(**(code **)(*piVar2 + 0x20))(piVar2);
          pfVar15 = local_5c;
          for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
            *pfVar15 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            pfVar15 = pfVar15 + 1;
          }
          fVar19 = 1.0;
          local_210 = local_34;
          fVar1 = (float)local_3c * (float)local_3c + local_34 * local_34;
          local_214 = local_3c;
          if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
            if (_DAT_0867850c <= ABS(fVar1)) {
              local_214 = (int *)((float)local_3c * (1.0 / SQRT(fVar1)));
              local_210 = (1.0 / SQRT(fVar1)) * local_34;
            }
            else {
              local_214 = (int *)0x0;
              local_210 = 0.0;
            }
          }
          local_22c = local_1f4 * (1.0 / fVar3);
          local_228 = local_1f0 * (1.0 / fVar3);
          local_224 = local_210;
          fVar5 = (float)local_214 * local_22c + local_210 * local_228;
          local_220 = -(float)local_214;
          fVar1 = local_22c * local_210 + local_220 * local_228;
          fVar4 = _DAT_086648ec;
          if ((_DAT_086648ec <= fVar1) && (fVar4 = fVar1, 1.0 < fVar1)) {
            fVar4 = fVar19;
          }
          if ((fVar4 <= 1.0) && (fVar19 = fVar4, fVar4 < _DAT_086648ec)) {
            fVar19 = _DAT_086648ec;
          }
          local_21c = local_22c;
          local_218 = local_228;
          fVar19 = acosf(fVar19);
          piVar6 = IAIEnvironment::instance;
          fVar19 = fVar19 - _DAT_08674bbc;
          if (fVar5 < 0.0) {
            fVar1 = 1.0;
            if ((fVar19 <= 0.0) && (fVar1 = 0.0, fVar19 < 0.0)) {
              fVar1 = _DAT_086648ec;
            }
            fVar19 = fVar1 * _DAT_08678f0c - fVar19;
          }
          fVar1 = _DAT_08679274;
          if (_DAT_08679274 <= fVar5) {
            fVar1 = fVar5;
          }
          fVar4 = fVar1 * local_48 * _DAT_086859c8 * *(float *)(*(int *)(iVar11 + 0x14) + 8);
          lVar16 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
          fVar1 = *(float *)(*(int *)(iVar11 + 0x14) + 0xc);
          if (fVar1 < 1.0) {
            fVar1 = 1.0;
          }
          fVar1 = (float)(lVar16 * (longdouble)fVar4) / fVar1;
          fVar5 = _DAT_086b9248;
          if (_DAT_086b9248 <= fVar1) {
            fVar5 = fVar1;
          }
          if ((_DAT_0869d968 <= fVar5) || (ABS(fVar19) <= fVar5)) {
            local_84 = local_1f0;
            local_8c = local_1f4;
            local_88 = 0.0;
          }
          else {
            fVar21 = 1.0;
            if ((fVar19 <= 0.0) && (fVar21 = 0.0, fVar19 < 0.0)) {
              fVar21 = _DAT_086648ec;
            }
            fVar21 = fVar5 * fVar21;
            local_1dc = local_214;
            pVVar20 = (Vec3 *)&local_8c;
            local_1d4 = local_210;
            local_1d8 = 0.0;
            piVar22 = local_214;
            (anonymous_namespace)::rotate2d((Vec3 *)&local_1dc,pVVar20,fVar21);
          }
          if ((float)(lVar16 * (longdouble)fVar4) <= fVar3) {
            local_1f4 = local_1f4 * (1.0 / fVar3);
            local_1f0 = (1.0 / fVar3) * local_1f0;
            local_6c = local_1f4 * (float)lVar16 * fVar4 + local_6c;
            local_34 = local_1f0 * (float)lVar16 * fVar4;
          }
          else if (fVar3 <= _DAT_086648e8) {
            local_6c = (float)local_3c * _DAT_086648e8 + local_6c;
            local_34 = _DAT_086648e8 * local_34;
          }
          else {
            local_6c = local_1f4 + local_6c;
            local_34 = local_1f0;
          }
          local_64 = local_34 + local_64;
          fVar3 = local_84 * local_84 + local_88 * local_88 + local_8c * local_8c;
          if (_DAT_08665f9c <= ABS(fVar3 - 1.0)) {
            if (_DAT_08665f9c <= ABS(fVar3)) {
              fVar3 = 1.0 / SQRT(fVar3);
              local_8c = local_8c * fVar3;
              local_88 = local_88 * fVar3;
              local_84 = fVar3 * local_84;
            }
            else {
              local_8c = 0.0;
              local_88 = 0.0;
              local_84 = 0.0;
            }
          }
          local_1dc = (int *)0x0;
          local_1d8 = 0.0;
          local_1d4 = 0.0;
          cVar7 = (**(code **)(*(int *)param_1 + 0x38))(param_1,pVVar20,fVar21,piVar22);
          if (cVar7 != '\0') {
            local_234 = local_1e4;
            local_230 = local_1e0;
            cVar7 = (**(code **)(*IAIPathfinding::instance + 0x78))
                              (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar11 + 0x14) + 4)
                               ,&local_234,iVar11);
            if (cVar7 != '\x01') {
              local_1cc = local_6c;
              local_1c8 = local_68;
              local_1c4 = local_64;
              local_23c = 0;
              local_238 = 0;
              fVar21 = local_64;
              ref2::vec3ToVec2XZ((Vec3 *)&local_1cc,(Vec2 *)&local_23c);
              cVar7 = (**(code **)(*IAIPathfinding::instance + 0x78))
                                (IAIPathfinding::instance,
                                 *(undefined4 *)(*(int *)(iVar11 + 0x14) + 4),(Vec2 *)&local_23c,
                                 fVar21);
              if (cVar7 == '\0') {
                return 1;
              }
            }
          }
          lVar16 = (longdouble)(**(code **)(*piVar6 + 0xac))(piVar6,local_6c,local_64,&local_7c);
          lVar17 = (longdouble)(**(code **)(*piVar6 + 0xb4))(piVar6,local_6c,local_64);
          lVar18 = (longdouble)*(float *)(*(int *)(iVar11 + 0x14) + 0x18);
          if (lVar17 - lVar18 <= (longdouble)(float)lVar16) {
            iVar11 = AIObjectPhysical::getLocalBoundingBox(this_00);
            local_68 = (*(float *)(iVar11 + 0x10) - *(float *)(iVar11 + 4)) * _DAT_086648e8 +
                       (float)lVar16;
            local_9c = local_78 * local_84 - local_74 * local_88;
            local_94 = local_7c * local_88 - local_78 * local_8c;
            local_98 = local_8c * local_74 - local_84 * local_7c;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_9c);
            local_8c = local_98 * local_74 - local_94 * local_78;
            local_88 = local_94 * local_7c - local_74 * local_9c;
            local_84 = local_9c * local_78 - local_7c * local_98;
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_8c);
          }
          else {
            local_68 = (float)(lVar17 + lVar18);
            local_9c = local_84 - local_88 * 0.0;
            local_94 = local_88 * 0.0 - local_8c;
            local_7c = 0.0;
            local_78 = 1.0;
            local_74 = 0.0;
            local_98 = local_8c * 0.0 - local_84 * 0.0;
          }
          pfVar12 = (float *)(**(code **)(*piVar2 + 0x20))(piVar2);
          pfVar15 = local_5c;
          for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pfVar15 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            pfVar15 = pfVar15 + 1;
          }
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          local_5c[0] = local_9c;
          local_5c[1] = local_98;
          local_5c[2] = local_94;
          local_3c = (int *)local_8c;
          local_38 = local_88;
          local_34 = local_84;
          local_2c = local_6c;
          local_28 = local_68;
          local_24 = local_64;
          iVar11 = *piVar2;
          uVar13 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
          (**(code **)(iVar11 + 0xac))(piVar2,local_5c,uVar13);
          *(undefined4 *)(param_1 + 0x60) = 0;
        }
      }
    }
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  return 1;
}

