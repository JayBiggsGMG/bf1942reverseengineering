// Original: evaluate
// Cleaned: evaluate
// Address: 0x085564D0


/* dice::bf::ai::BAPConNot::evaluate(dice::bf::ai::Bot*) */

byte __thiscall dice::bf::ai::BAPConNot::evaluate(BAPConNot *this,Bot *param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPConNot.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x46;
  bVar1 = (**(code **)**(undefined4 **)(**(int **)(this + 8) + 8))
                    (*(undefined4 **)(**(int **)(this + 8) + 8),param_1);
  return bVar1 ^ 1;
}

