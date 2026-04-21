// Original: evaluate
// Cleaned: evaluate
// Address: 0x085525E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPCConPrecision::evaluate(dice::bf::ai::Bot*) */

bool __thiscall dice::bf::ai::BAPCConPrecision::evaluate(BAPCConPrecision *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar7;
  bool bVar8;
  longdouble lVar9;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIBotActionPlan/BAPCConPrecision.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x4d;
  cVar3 = (**(code **)(**(int **)(this + 0x10) + 0x2c))(*(int **)(this + 0x10));
  piVar7 = informationManager;
  bVar8 = false;
  if (cVar3 != '\0') {
    uVar4 = *(uint *)(this + 8) & 0xffff;
    if ((uVar4 == 0) ||
       (iVar5 = *informationManager + uVar4 * 8,
       (uint)*(ushort *)(iVar5 + -2) != *(uint *)(this + 8) >> 0x10)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + -8);
    }
    bVar8 = false;
    if (iVar5 != 0) {
      uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar4 & 0xffff) == 0) ||
         (iVar5 = *piVar7 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + -8);
      }
      (**(code **)(**(int **)(this + 0x10) + 0x38))(*(undefined4 *)(this + 0x10),&local_170);
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      piVar7 = (int *)0x0;
      (**(code **)(**(int **)(this + 0x10) + 0x30))(*(undefined4 *)(this + 0x10),&local_2c);
      if (iVar5 != -0x24) {
        piVar7 = *(int **)(iVar5 + 0x34);
      }
      iVar5 = *piVar7;
      uVar6 = (**(code **)(iVar5 + 0x14))(piVar7);
      iVar5 = (**(code **)(iVar5 + 0x1c))(piVar7,uVar6);
      uVar6 = extraout_ECX;
      if (((iVar5 == 0) || (*(char *)(*(int *)(iVar5 + 0xc) + 5) == '\0')) ||
         (iVar5 = (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10)),
         uVar6 = extraout_ECX_00,
         *(float *)(iVar5 + 0x28) * local_24 +
         *(float *)(iVar5 + 0x24) * local_28 + *(float *)(iVar5 + 0x20) * local_2c < 1.0)) {
        (**(code **)(**(int **)(this + 0x10) + 0x34))
                  (*(undefined4 *)(this + 0x10),&local_16c,uVar6,uVar6);
        local_15c = 0.0;
        local_158 = 0.0;
        local_154 = 0.0;
        lVar9 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        (**(code **)(**(int **)(this + 0x10) + 0x3c))
                  (*(undefined4 *)(this + 0x10),&local_15c,(float)((longdouble)local_170 - lVar9));
        local_14c = local_16c - local_15c;
        local_148 = local_168 - local_158;
        local_144 = local_164 - local_154;
        fVar2 = local_144 * local_144 + local_14c * local_14c + local_148 * local_148;
        local_13c = local_14c;
        local_138 = local_148;
        local_134 = local_144;
        if (this[0x18] == (BAPCConPrecision)0x0) {
          bVar8 = fVar2 < *(float *)(this + 0xc);
        }
        else {
          fVar1 = *(float *)(this + 0x14);
          if ((_DAT_08674ba4 < fVar1) && (fVar2 <= fVar1)) {
            *(float *)(this + 0x14) = fVar2;
            if (fVar2 <= *(float *)(this + 0xc)) {
              lVar9 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
              BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar9);
            }
            return false;
          }
          bVar8 = fVar1 <= *(float *)(this + 0xc);
          *(undefined4 *)(this + 0x14) = 0x7f7fffff;
        }
        if (bVar8 != false) {
          lVar9 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar9);
        }
      }
      else {
        lVar9 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar9);
        bVar8 = true;
      }
    }
  }
  return bVar8;
}

