// Original: evaluate
// Cleaned: evaluate
// Address: 0x085591B0


/* dice::bf::ai::BAPConObjectSpeed::evaluate(dice::bf::ai::Bot*) */

bool dice::bf::ai::BAPConObjectSpeed::evaluate(Bot *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  longdouble lVar5;
  
  uVar1 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar1;
  *(char **)(codeCheckpointsStr + uVar1 * 4) = "AIBotActionPlan/BAPConObjectSpeed.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar1 * 4) = 0x37;
  uVar1 = *(uint *)(param_1 + 8) & 0xffff;
  if ((uVar1 == 0) ||
     (iVar3 = *informationManager + uVar1 * 8,
     (uint)*(ushort *)(iVar3 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  bVar4 = false;
  if ((iVar3 != 0) && (bVar4 = true, (*(uint *)(iVar3 + 0x10) >> 2 & 1) != 0)) {
    piVar2 = (int *)0x0;
    if (iVar3 != -0x24) {
      piVar2 = *(int **)(iVar3 + 0x2c);
    }
    lVar5 = (longdouble)(**(code **)(*piVar2 + 0x1c))(piVar2);
    bVar4 = lVar5 < (longdouble)*(float *)(param_1 + 0xc);
  }
  return bVar4;
}

