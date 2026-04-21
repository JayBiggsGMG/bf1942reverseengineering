// Original: execute
// Cleaned: execute
// Address: 0x086295B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryPlaneRoll::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&, bool&)
    */

undefined4 __thiscall
dice::bf::ai::EntryPlaneRoll::execute
          (EntryPlaneRoll *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  undefined4 *puVar8;
  Mat4 *pMVar9;
  int *piVar10;
  int *piVar11;
  longdouble lVar12;
  IPIControlInfo3d *local_278;
  bool local_265 [313];
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_a8;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar7 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar7;
  *(char **)(codeCheckpointsStr + uVar7 * 4) = "AIPlanInterpreter/EntryPlaneRoll.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar7 * 4) = 0x47;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_10c = 0;
  local_108 = 0;
  local_265[5] = false;
  local_265[6] = false;
  local_265[7] = false;
  local_265[8] = false;
  local_104 = 0;
  local_265[0x11] = false;
  local_265[0x12] = false;
  local_265[0x13] = false;
  local_265[0x14] = false;
  local_265[0x15] = false;
  local_265[0x16] = false;
  local_265[0x17] = false;
  local_265[0x18] = false;
  local_265[9] = false;
  local_265[10] = false;
  local_265[0xb] = false;
  local_265[0xc] = false;
  local_265[0xd] = false;
  local_265[0xe] = false;
  local_265[0xf] = false;
  local_265[0x10] = false;
  local_265[1] = false;
  local_265[2] = false;
  local_265[3] = false;
  local_265[4] = false;
  puVar8 = (undefined4 *)BAPARoll3d::getBreakCondition((BAPARoll3d *)param_1);
  cVar5 = (**(code **)*puVar8)(puVar8,param_2);
  if (cVar5 == '\0') {
    *param_4 = false;
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  piVar11 = informationManager;
  uVar7 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar7 & 0xffff) == 0) ||
     (iVar1 = *piVar11 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar7 >> 0x10)) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = *(int **)(iVar1 + -8);
  }
  if (piVar11 == (int *)0x0) {
    *param_4 = true;
    *param_3 = false;
  }
  else {
    pMVar9 = (Mat4 *)(**(code **)(*piVar11 + 0x28))(piVar11);
    puVar8 = (undefined4 *)(**(code **)(*piVar11 + 0x1c))(piVar11);
    local_6c = *puVar8;
    local_68 = puVar8[1];
    piVar10 = (int *)0x0;
    local_64 = puVar8[2];
    if (piVar11 != (int *)0xffffffdc) {
      piVar10 = (int *)piVar11[0xb];
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar10 + 0x14))(piVar10);
    local_10c = *puVar8;
    local_108 = puVar8[1];
    local_104 = puVar8[2];
    fVar2 = *(float *)(param_1 + 0x2c);
    ref2::operator*((ref2 *)&local_12c,10.0,(BaseVector3 *)&local_10c);
    local_11c = local_12c;
    local_118 = local_128;
    local_114 = local_124;
    lVar12 = (longdouble)(**(code **)(*piVar11 + 0x24))(piVar11,&local_11c);
    local_278 = (IPIControlInfo3d *)0x0;
    if (piVar11 != (int *)0xffffffdc) {
      local_278 = (IPIControlInfo3d *)piVar11[0xe];
    }
    local_265[0] = false;
    bVar6 = (bool)PlaneControl::roll(*(float *)(param_1 + 0x18),local_a8,
                                     *(PlayerInput **)(param_2 + 4),pMVar9,
                                     *(float *)(param_1 + 0x30),
                                     0.0 < (float)((longdouble)fVar2 - lVar12),
                                     (Vec3 *)(param_1 + 0x60),(Vec3 *)(param_1 + 0x78),
                                     (Vec3 *)(param_1 + 0x6c),(Vec3 *)(param_1 + 0x3c),
                                     (Vec3 *)(param_1 + 0x54),(Vec3 *)(param_1 + 0x48),local_278,1.0
                                     ,*(int *)(param_1 + 0x34) == 1,local_265);
    *param_3 = bVar6;
    if (local_265[0] != false) {
      fVar2 = _DAT_086b96e8;
      if (*(int *)(param_1 + 0x34) != 1) {
        fVar2 = _DAT_0869d968;
      }
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + fVar2;
    }
    uVar3 = *(undefined4 *)(pMVar9 + 0x20);
    uVar4 = *(undefined4 *)(pMVar9 + 0x24);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(pMVar9 + 0x28);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    uVar3 = *(undefined4 *)(pMVar9 + 0x10);
    uVar4 = *(undefined4 *)(pMVar9 + 0x14);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(pMVar9 + 0x18);
    *(undefined4 *)(param_1 + 0x48) = uVar3;
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    uVar3 = *(undefined4 *)(pMVar9 + 4);
    uVar4 = *(undefined4 *)(pMVar9 + 8);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)pMVar9;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    *(undefined4 *)(param_1 + 0x30) = local_68;
  }
  return 1;
}

