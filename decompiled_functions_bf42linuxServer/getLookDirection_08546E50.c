// Original: getLookDirection
// Cleaned: getLookDirection
// Address: 0x08546E50


/* dice::bf::ai::BAPALookAtObject::getLookDirection(bool&) */

bool * dice::bf::ai::BAPALookAtObject::getLookDirection(bool *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  piVar9 = informationManager;
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar6;
  *(char **)(codeCheckpointsStr + uVar6 * 4) = "AIBotActionPlan/BAPALookAtObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0x4f;
  uVar6 = *(uint *)(in_stack_00000008 + 0x34) & 0xffff;
  if ((uVar6 == 0) ||
     (iVar1 = *piVar9 + uVar6 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(in_stack_00000008 + 0x34) >> 0x10)) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = *(int **)(iVar1 + -8);
  }
  *(bool *)in_stack_0000000c = piVar10 != (int *)0x0;
  if (piVar10 != (int *)0x0) {
    uVar6 = (**(code **)(**(int **)(in_stack_00000008 + 0x30) + 0xd0))
                      (*(int **)(in_stack_00000008 + 0x30));
    if (((uVar6 & 0xffff) == 0) ||
       (iVar1 = *piVar9 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar6 >> 0x10)) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(iVar1 + -8);
    }
    pfVar7 = (float *)(**(code **)(*piVar9 + 0x1c))(piVar9);
    pfVar8 = (float *)(**(code **)(*piVar10 + 0x1c))(piVar10);
    fVar2 = pfVar7[1];
    fVar3 = pfVar8[1];
    fVar4 = pfVar7[2];
    fVar5 = pfVar8[2];
    *(float *)param_1 = *pfVar8 - *pfVar7;
    *(float *)(param_1 + 4) = fVar3 - fVar2;
    *(float *)(param_1 + 8) = fVar5 - fVar4;
  }
  else {
    param_1[0] = false;
    param_1[1] = false;
    param_1[2] = true;
    param_1[3] = true;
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

