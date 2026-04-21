// Original: evaluate
// Cleaned: evaluate
// Address: 0x08557C40


/* dice::bf::ai::BAPConObjectHealth::evaluate(dice::bf::ai::Bot*) */

bool dice::bf::ai::BAPConObjectHealth::evaluate(Bot *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  longdouble lVar5;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPConObjectHealth.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x35;
  uVar1 = *(uint *)(param_1 + 8) & 0xffff;
  if ((uVar1 == 0) ||
     (iVar2 = *informationManager + uVar1 * 8,
     (uint)*(ushort *)(iVar2 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + -8);
  }
  bVar3 = false;
  if (iVar2 != 0) {
    piVar4 = (int *)0x0;
    if (iVar2 != -0x24) {
      piVar4 = *(int **)(iVar2 + 0x24);
    }
    lVar5 = (longdouble)(**(code **)(*piVar4 + 0x14))(piVar4);
    bVar3 = lVar5 <= (longdouble)*(float *)(param_1 + 0xc);
  }
  return bVar3;
}

