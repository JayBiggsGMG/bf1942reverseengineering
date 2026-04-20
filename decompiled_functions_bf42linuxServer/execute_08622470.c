// Original: execute
// Cleaned: execute
// Address: 0x08622470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMoveToMedium::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMoveToMedium::execute
          (EntryMoveToMedium *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  AIObjectPhysical *this_00;
  float *pfVar10;
  undefined2 extraout_var;
  float fVar11;
  int iVar12;
  int iVar13;
  undefined1 extraout_DL;
  undefined1 uVar14;
  undefined1 extraout_DL_00;
  int *piVar15;
  float *pfVar16;
  ushort uVar17;
  longdouble lVar18;
  longdouble lVar19;
  float fVar20;
  undefined4 in_stack_fffffd78;
  undefined4 uVar21;
  Vec3 *pVVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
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
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "AIPlanInterpreter/EntryMoveToMedium.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0x58;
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
  local_1fc = 0;
  local_1f8 = 0;
  puVar9 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar6 = (**(code **)*puVar9)(puVar9,param_2);
  piVar15 = informationManager;
  if (cVar6 == '\0') {
    *param_4 = false;
    uVar8 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar8 & 0xffff) == 0) ||
       (iVar12 = *piVar15 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar8 >> 0x10))
    {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = *(int **)(iVar12 + -8);
    }
    if (piVar15 == (int *)0x0) {
      *param_4 = true;
      *param_3 = false;
    }
    else {
      piVar3 = (int *)piVar15[8];
      this_00 = (AIObjectPhysical *)
                (**(code **)(*piVar3 + 0x98))(piVar3,1,in_stack_fffffd78,in_stack_fffffd78);
      cVar6 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      uVar14 = extraout_DL;
      if (cVar6 != '\0') {
        iVar12 = (**(code **)(*piVar3 + 0x28))(piVar3);
        AIObjectPhysical::disablePhysics(this_00,iVar12);
        uVar14 = extraout_DL_00;
      }
      uVar24 = 0;
      uVar23 = 0;
      uVar21 = 1;
      TankControl::resetControls
                (*(PlayerInput **)(param_2 + 4),(bool)uVar14,SUB41(*(PlayerInput **)(param_2 + 4),0)
                 ,true);
      pfVar10 = (float *)(**(code **)(*piVar3 + 0x1c))(piVar3,uVar21,uVar23,uVar24);
      local_6c = *pfVar10;
      local_68 = pfVar10[1];
      local_64 = pfVar10[2];
      ref2::pos3ToPos2XZ((Pos3 *)&local_6c,(Pos2 *)&local_1e4);
      (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
      pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
      local_1e8 = pfVar10[1];
      local_1ec = *pfVar10;
      if (*param_3 == false) {
        *param_4 = true;
      }
      else {
        local_204 = local_1ec - local_1e4;
        local_200 = local_1e8 - local_1e0;
        fVar2 = SQRT(local_200 * local_200 + local_204 * local_204);
        local_1f4 = local_204;
        local_1f0 = local_200;
        local_1dc = local_204;
        local_1d8 = local_200;
        lVar18 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
        lVar19 = (longdouble)fVar2;
        uVar17 = (ushort)(lVar18 < lVar19) << 8 | (ushort)(NAN(lVar18) || NAN(lVar19)) << 10 |
                 (ushort)(lVar18 == lVar19) << 0xe;
        fVar11 = (float)CONCAT22(extraout_var,uVar17);
        if ((char)(uVar17 >> 8) == '\0') {
          bVar7 = (bool)(**(code **)(*(int *)param_2 + 0x118))(param_2);
          *param_4 = bVar7;
        }
        else {
          pVVar22 = (Vec3 *)0x2;
          fVar25 = fVar11;
          iVar12 = (**(code **)(*piVar3 + 0x98))(piVar3,2,fVar11,fVar11);
          pfVar10 = (float *)(**(code **)(*piVar3 + 0x20))(piVar3);
          pfVar16 = local_5c;
          for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
            *pfVar16 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            pfVar16 = pfVar16 + 1;
          }
          fVar20 = 1.0;
          local_208 = local_34;
          fVar1 = local_3c * local_3c + local_34 * local_34;
          local_20c = local_3c;
          if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
            if (_DAT_0867850c <= ABS(fVar1)) {
              local_20c = local_3c * (1.0 / SQRT(fVar1));
              local_208 = (1.0 / SQRT(fVar1)) * local_34;
            }
            else {
              local_20c = 0.0;
              local_208 = 0.0;
            }
          }
          local_224 = local_1f4 * (1.0 / fVar2);
          local_220 = local_1f0 * (1.0 / fVar2);
          local_21c = local_208;
          fVar5 = local_20c * local_224 + local_208 * local_220;
          local_218 = -local_20c;
          fVar1 = local_224 * local_208 + local_218 * local_220;
          fVar4 = _DAT_086648ec;
          if ((_DAT_086648ec <= fVar1) && (fVar4 = fVar1, 1.0 < fVar1)) {
            fVar4 = fVar20;
          }
          if ((fVar4 <= 1.0) && (fVar20 = fVar4, fVar4 < _DAT_086648ec)) {
            fVar20 = _DAT_086648ec;
          }
          local_214 = local_224;
          local_210 = local_220;
          fVar20 = acosf(fVar20);
          fVar20 = fVar20 - _DAT_08674bbc;
          if (fVar5 < 0.0) {
            fVar1 = 1.0;
            if ((fVar20 <= 0.0) && (fVar1 = 0.0, fVar20 < 0.0)) {
              fVar1 = _DAT_086648ec;
            }
            fVar20 = fVar1 * _DAT_08678f0c - fVar20;
          }
          fVar1 = _DAT_08679274;
          if (_DAT_08679274 <= fVar5) {
            fVar1 = fVar5;
          }
          fVar4 = fVar1 * local_48 * _DAT_08679268 * *(float *)(*(int *)(iVar12 + 0x14) + 8);
          lVar18 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
          fVar1 = *(float *)(*(int *)(iVar12 + 0x14) + 0xc);
          if (fVar1 < 1.0) {
            fVar1 = 1.0;
          }
          fVar1 = (float)(lVar18 * (longdouble)fVar4) / fVar1;
          fVar5 = _DAT_086b9248;
          if (_DAT_086b9248 <= fVar1) {
            fVar5 = fVar1;
          }
          if ((_DAT_0869d968 <= fVar5) || (ABS(fVar20) <= fVar5)) {
            local_8c = local_1f4;
            local_84 = local_1f0;
            local_88 = 0.0;
          }
          else {
            fVar11 = 1.0;
            if ((fVar20 <= 0.0) && (fVar11 = 0.0, fVar20 < 0.0)) {
              fVar11 = _DAT_086648ec;
            }
            fVar11 = fVar5 * fVar11;
            local_1dc = local_20c;
            pVVar22 = (Vec3 *)&local_8c;
            local_1d4 = local_208;
            local_1d8 = 0.0;
            fVar25 = local_20c;
            (anonymous_namespace)::rotate2d((Vec3 *)&local_1dc,pVVar22,fVar11);
          }
          if ((float)(lVar18 * (longdouble)fVar4) <= fVar2) {
            local_1f4 = local_1f4 * (1.0 / fVar2);
            local_1f0 = (1.0 / fVar2) * local_1f0;
            local_6c = local_1f4 * (float)lVar18 * fVar4 + local_6c;
            local_34 = local_1f0 * (float)lVar18 * fVar4;
          }
          else if (fVar2 <= _DAT_086648e8) {
            local_6c = local_3c * _DAT_086648e8 + local_6c;
            local_34 = _DAT_086648e8 * local_34;
          }
          else {
            local_6c = local_1f4 + local_6c;
            local_34 = local_1f0;
          }
          local_64 = local_34 + local_64;
          fVar2 = local_84 * local_84 + local_88 * local_88 + local_8c * local_8c;
          if (_DAT_08665f9c <= ABS(fVar2 - 1.0)) {
            if (_DAT_08665f9c <= ABS(fVar2)) {
              fVar2 = 1.0 / SQRT(fVar2);
              local_8c = local_8c * fVar2;
              local_88 = local_88 * fVar2;
              local_84 = fVar2 * local_84;
            }
            else {
              local_8c = 0.0;
              local_88 = 0.0;
              local_84 = 0.0;
            }
          }
          iVar13 = (**(code **)(*piVar15 + 0x1c))(piVar15,pVVar22,fVar11,fVar25);
          fVar2 = *(float *)(iVar13 + 4);
          (**(code **)(*IAIEnvironment::instance + 0xb8))
                    (IAIEnvironment::instance,param_2,local_6c,local_64,&local_22c,&local_7c,
                     &local_228);
          if ((fVar2 <= local_22c) || (fVar2 - local_22c <= local_228 + local_228)) {
            local_68 = local_22c + *(float *)(*(int *)(iVar12 + 0x14) + 0x18);
          }
          else {
            local_68 = fVar2 - local_228;
          }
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
          pfVar10 = (float *)(**(code **)(*piVar3 + 0x20))(piVar3);
          pfVar16 = local_5c;
          for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
            *pfVar16 = *pfVar10;
            pfVar10 = pfVar10 + 1;
            pfVar16 = pfVar16 + 1;
          }
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          local_5c[0] = local_9c;
          local_5c[1] = local_98;
          local_5c[2] = local_94;
          local_3c = local_8c;
          local_38 = local_88;
          local_34 = local_84;
          local_2c = local_6c;
          local_28 = local_68;
          local_24 = local_64;
          iVar12 = *piVar3;
          uVar21 = (**(code **)(*(int *)param_2 + 0xd8))(param_2);
          (**(code **)(iVar12 + 0xac))(piVar3,local_5c,uVar21);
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

