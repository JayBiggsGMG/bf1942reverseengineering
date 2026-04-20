// Original: evaluate
// Cleaned: evaluate
// Address: 0x08554AF0


/* dice::bf::ai::BAPConAnd::evaluate(dice::bf::ai::Bot*) */

undefined4 __thiscall dice::bf::ai::BAPConAnd::evaluate(BAPConAnd *this,Bot *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int *piVar3;
  int *local_1c;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPConAnd.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x46;
  local_1c = (int *)**(int **)(this + 8);
  piVar3 = *(int **)(this + 8);
  if (local_1c != piVar3) {
    do {
      cVar1 = (*(code *)**(undefined4 **)local_1c[2])
                        ((undefined4 *)local_1c[2],param_1,in_ECX,in_ECX,piVar3);
      if (cVar1 == '\0') {
        return 0;
      }
      local_1c = (int *)*local_1c;
      piVar3 = *(int **)(this + 8);
      in_ECX = extraout_ECX;
    } while (local_1c != piVar3);
  }
  return 1;
}

