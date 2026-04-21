// Original: calculateAbortCondition
// Cleaned: calculateAbortCondition
// Address: 0x08640D70


/* dice::bf::ai::Strategy::calculateAbortCondition(float*, float*, dice::bf::ai::Strategy*, int) */

longdouble __thiscall
dice::bf::ai::Strategy::calculateAbortCondition
          (Strategy *this,float *param_1,float *param_2,Strategy *param_3,int param_4)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)
          StrategyPrerequisite::evaluate
                    (*(StrategyPrerequisite **)(this + 0x28),param_1,param_2,param_3 == this,param_4
                    );
  return (longdouble)*(float *)(this + 0x18) - lVar1;
}

