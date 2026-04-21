// Original: addGenerator
// Cleaned: addGenerator
// Address: 0x0848B020


/* dice::bf::ai::AISettings::addGenerator(int, int, dice::bf::ai::PlanGenerator*) */

void __thiscall
dice::bf::ai::AISettings::addGenerator
          (AISettings *this,int param_1,int param_2,PlanGenerator *param_3)

{
  preparePlanGeneratorPool(this);
  *(PlanGenerator **)(*(int *)(*(int *)(this + 0x40) + param_1 * 4) + param_2 * 4) = param_3;
  return;
}

