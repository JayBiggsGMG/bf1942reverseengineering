// Original: execute
// Cleaned: execute
// Address: 0x08548470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPAMoveTo3dDirection::execute(dice::bf::ai::Bot*, bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BAPAMoveTo3dDirection::execute
          (BAPAMoveTo3dDirection *this,Bot *param_1,bool *param_2,bool *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar4 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar4;
  *(char **)(codeCheckpointsStr + uVar4 * 4) = "AIBotActionPlan/BAPAMoveTo3dDirection.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar4 * 4) = 100;
  *param_2 = false;
  *param_3 = true;
  if (this[0x84] != (BAPAMoveTo3dDirection)0x0) {
    this[0x84] = (BAPAMoveTo3dDirection)0x0;
    piVar6 = informationManager;
    uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar4 & 0xffff) == 0) ||
       (iVar5 = *piVar6 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar4 >> 0x10)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + -8);
    }
    piVar6 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))(*(int **)(iVar5 + 0x20));
    iVar5 = (**(code **)(*piVar6 + 0x40))(piVar6);
    fVar1 = *(float *)(iVar5 + 0x28);
    fVar2 = *(float *)(iVar5 + 0x38);
    *(float *)(this + 0x24) =
         *(float *)(iVar5 + 0x20) * *(float *)(this + 0x80) + *(float *)(iVar5 + 0x30);
    *(float *)(this + 0x2c) = *(float *)(this + 0x80) * fVar1 + fVar2;
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x20);
    fVar1 = *(float *)(iVar5 + 0x20);
    fVar2 = *(float *)(iVar5 + 0x28);
    local_28 = 0.0;
    fVar3 = fVar1 * fVar1 + 0.0 + fVar2 * fVar2;
    local_2c = fVar1;
    local_24 = fVar2;
    if ((_DAT_08665f9c <= ABS(fVar3 - 1.0)) &&
       (local_2c = 0.0, local_24 = 0.0, _DAT_08665f9c <= ABS(fVar3))) {
      fVar3 = 1.0 / SQRT(fVar3);
      local_28 = fVar3 * 0.0;
      local_2c = fVar1 * fVar3;
      local_24 = fVar3 * fVar2;
    }
    *(float *)(this + 0x30) = local_2c;
    *(float *)(this + 0x34) = local_28;
    *(float *)(this + 0x38) = local_24;
  }
  return 0;
}

