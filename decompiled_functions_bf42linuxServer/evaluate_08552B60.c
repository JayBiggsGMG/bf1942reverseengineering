// Original: evaluate
// Cleaned: evaluate
// Address: 0x08552B60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPCConPrecision3d::evaluate(dice::bf::ai::Bot*) */

bool __thiscall dice::bf::ai::BAPCConPrecision3d::evaluate(BAPCConPrecision3d *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  longdouble lVar7;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIBotActionPlan/BAPCConPrecision3d.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 0x46;
  cVar3 = (**(code **)(**(int **)(this + 0x10) + 0x2c))(*(int **)(this + 0x10));
  bVar6 = false;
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
    bVar6 = false;
    if (iVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      (**(code **)(**(int **)(this + 0x10) + 0x38))(*(undefined4 *)(this + 0x10),&local_70);
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      (**(code **)(**(int **)(this + 0x10) + 0x30))(*(undefined4 *)(this + 0x10),&local_2c);
      (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10));
      local_3c = 0.0;
      local_38 = 0.0;
      local_34 = 0.0;
      (**(code **)(**(int **)(this + 0x10) + 0x34))(*(undefined4 *)(this + 0x10),&local_3c);
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
      lVar7 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      (**(code **)(**(int **)(this + 0x10) + 0x3c))
                (*(undefined4 *)(this + 0x10),&local_4c,(float)((longdouble)local_70 - lVar7));
      local_6c = local_3c - local_4c;
      local_68 = local_38 - local_48;
      local_64 = local_34 - local_44;
      fVar2 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
      local_5c = local_6c;
      local_58 = local_68;
      local_54 = local_64;
      if (this[0x14] == (BAPCConPrecision3d)0x0) {
        bVar6 = fVar2 <= *(float *)(this + 0xc);
        if (bVar6) {
          lVar7 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar7);
        }
      }
      else {
        fVar1 = *(float *)(this + 0x18);
        if ((fVar1 <= _DAT_08674ba4) || (fVar1 < fVar2)) {
          bVar6 = fVar1 <= *(float *)(this + 0xc);
          if (bVar6) {
            lVar7 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar7);
          }
          *(undefined4 *)(this + 0x18) = 0x7f7fffff;
        }
        else {
          *(float *)(this + 0x18) = fVar2;
          if (fVar2 <= *(float *)(this + 0xc)) {
            lVar7 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar7);
          }
          bVar6 = false;
        }
      }
    }
  }
  return bVar6;
}

