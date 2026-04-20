// Original: evaluate
// Cleaned: evaluate
// Address: 0x08557980


/* dice::bf::ai::BAPConObjectExists::evaluate(dice::bf::ai::Bot*) */

bool dice::bf::ai::BAPConObjectExists::evaluate(Bot *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPConObjectExists.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x31;
  uVar1 = *(uint *)(param_1 + 8) & 0xffff;
  if ((uVar1 == 0) ||
     (iVar2 = *informationManager + uVar1 * 8,
     (uint)*(ushort *)(iVar2 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2 != 0;
}

