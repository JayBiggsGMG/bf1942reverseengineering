// Original: getLookDirection
// Cleaned: getLookDirection
// Address: 0x08546B00


/* dice::bf::ai::BAPALookAhead::getLookDirection(bool&) */

bool * dice::bf::ai::BAPALookAhead::getLookDirection(bool *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar2 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "AIBotActionPlan/BAPALookAhead.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0x38;
  uVar2 = *(uint *)(in_stack_00000008 + 0x30) & 0xffff;
  if ((uVar2 == 0) ||
     (iVar1 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(in_stack_00000008 + 0x30) >> 0x10)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(iVar1 + -8);
  }
  *(bool *)in_stack_0000000c = piVar3 != (int *)0x0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(param_1,piVar3);
  }
  else {
    param_1[0] = false;
    param_1[1] = false;
    param_1[2] = false;
    param_1[3] = false;
    param_1[4] = false;
    param_1[5] = false;
    param_1[6] = false;
    param_1[7] = false;
    param_1[8] = false;
    param_1[9] = false;
    param_1[10] = false;
    param_1[0xb] = false;
  }
  return param_1;
}

