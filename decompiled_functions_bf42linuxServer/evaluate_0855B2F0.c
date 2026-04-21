// Original: evaluate
// Cleaned: evaluate
// Address: 0x0855B2F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPConPointAt::evaluate(dice::bf::ai::Bot*) */

bool __thiscall dice::bf::ai::BAPConPointAt::evaluate(BAPConPointAt *this,Bot *param_1)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "AIBotActionPlan/BAPConPointAt.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0x3f;
  uVar3 = *(uint *)(this + 8) & 0xffff;
  if ((uVar3 == 0) ||
     (iVar5 = *informationManager + uVar3 * 8,
     (uint)*(ushort *)(iVar5 + -2) != *(uint *)(this + 8) >> 0x10)) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar5 + -8);
  }
  bVar2 = true;
  if (piVar6 != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    piVar6 = informationManager;
    local_2c = *pfVar4 + *(float *)(this + 0x10);
    local_28 = pfVar4[1] + *(float *)(this + 0x14);
    local_24 = pfVar4[2] + *(float *)(this + 0x18);
    fVar1 = local_24 * local_24 + local_2c * local_2c + local_28 * local_28;
    if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
      if (_DAT_08665f9c <= ABS(fVar1)) {
        fVar1 = 1.0 / SQRT(fVar1);
        local_2c = local_2c * fVar1;
        local_28 = local_28 * fVar1;
        local_24 = fVar1 * local_24;
      }
      else {
        local_2c = 0.0;
        local_28 = 0.0;
        local_24 = 0.0;
      }
    }
    uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar3 & 0xffff) == 0) ||
       (iVar5 = *piVar6 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar3 >> 0x10)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(iVar5 + -8);
    }
    iVar5 = (**(code **)(*piVar6 + 0x28))(piVar6);
    bVar2 = *(float *)(this + 0xc) <=
            local_24 * *(float *)(iVar5 + 0x28) +
            local_28 * *(float *)(iVar5 + 0x24) + local_2c * *(float *)(iVar5 + 0x20);
  }
  return bVar2;
}

