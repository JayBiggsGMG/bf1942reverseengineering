// Original: evaluate
// Cleaned: evaluate
// Address: 0x08641AC0


/* dice::bf::ai::StrategyPrerequisite::evaluate(float*, float*, bool, int) */

longdouble __thiscall
dice::bf::ai::StrategyPrerequisite::evaluate
          (StrategyPrerequisite *this,float *param_1,float *param_2,bool param_3,int param_4)

{
  float fVar1;
  char cVar2;
  byte bVar4;
  undefined4 uVar3;
  StrategyManager *this_00;
  longdouble lVar5;
  float local_174;
  int *local_2c;
  
  local_174 = 0.0;
  local_2c = (int *)**(int **)this;
  if (local_2c != *(int **)this) {
    do {
      if ((!param_3) &&
         (cVar2 = StrategyCondition::isAbortCondition((StrategyCondition *)local_2c[2]),
         cVar2 != '\0')) goto LAB_08641b79;
      lVar5 = (longdouble)
              (**(code **)(*(int *)local_2c[2] + 0xc))((int *)local_2c[2],param_1,param_2,param_4);
      fVar1 = (float)(lVar5 * (longdouble)(float)local_2c[3]);
      uVar3 = StrategyCondition::getConditionStrength((StrategyCondition *)local_2c[2]);
      switch(uVar3) {
      case 0:
      case 1:
        bVar4 = 0.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
        break;
      case 2:
        bVar4 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
        break;
      default:
        goto switchD_08641b55_caseD_3;
      case 4:
        bVar4 = 0.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
        goto LAB_08641bc5;
      case 5:
        bVar4 = fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
LAB_08641bc5:
        if (bVar4 == 0) {
          fVar1 = 0.0;
        }
        goto switchD_08641b55_caseD_3;
      }
      if (bVar4 == 0) {
        return (longdouble)0;
      }
switchD_08641b55_caseD_3:
      local_174 = fVar1 + local_174;
LAB_08641b79:
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*(int *)this);
  }
  this_00 = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(this_00);
  return (longdouble)local_174;
}

