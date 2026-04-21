// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853DA00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPCloseTo::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble dice::bf::ai::WPCloseTo::getUrgency(Pos3 *param_1,Bot *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  float local_50;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_1[6] == '\0') {
    uVar5 = *(uint *)(param_1 + 8) & 0xffff;
    if ((uVar5 == 0) ||
       (iVar1 = *informationManager + uVar5 * 8,
       (uint)*(ushort *)(iVar1 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = *(int **)(iVar1 + -8);
    }
    if (piVar6 == (int *)0x0) {
      param_1[5] = 1;
    }
    else {
      piVar7 = (int *)0x0;
      if (piVar6 != (int *)0xffffffdc) {
        piVar7 = (int *)piVar6[9];
      }
      if (piVar7 == (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6);
        local_2c = *pfVar4;
        local_28 = pfVar4[1];
        local_24 = pfVar4[2];
      }
      else {
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
        (**(code **)(*piVar7 + 0x2c))(&local_3c,piVar7);
        local_2c = *pfVar4 * local_3c + pfVar4[4] * local_38 + pfVar4[8] * local_34;
        local_28 = pfVar4[1] * local_3c + pfVar4[5] * local_38 + pfVar4[9] * local_34;
        local_24 = local_3c * pfVar4[2] + local_38 * pfVar4[6] + local_34 * pfVar4[10];
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6);
        local_2c = *pfVar4 + local_2c;
        local_28 = pfVar4[1] + local_28;
        local_24 = pfVar4[2] + local_24;
      }
      fVar2 = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
      local_50 = (local_2c - *(float *)param_2) * (local_2c - *(float *)param_2) +
                 (local_28 - *(float *)(param_2 + 4)) * (local_28 - *(float *)(param_2 + 4)) +
                 (local_24 - *(float *)(param_2 + 8)) * (local_24 - *(float *)(param_2 + 8));
      fVar3 = fVar2 * _DAT_08674604;
      *(float *)(param_1 + 0x10) = local_50;
      local_50 = local_50 / fVar3;
      if (1.0 < local_50) {
        local_50 = 1.0;
      }
      if (fVar2 <= *(float *)(param_1 + 0x10)) {
        if (fVar2 < (*(float *)(param_1 + 0x1c) - local_24) *
                    (*(float *)(param_1 + 0x1c) - local_24) +
                    (*(float *)(param_1 + 0x14) - local_2c) *
                    (*(float *)(param_1 + 0x14) - local_2c) +
                    (*(float *)(param_1 + 0x18) - local_28) *
                    (*(float *)(param_1 + 0x18) - local_28)) {
          *(float *)(param_1 + 0x14) = local_2c;
          *(float *)(param_1 + 0x18) = local_28;
          *(float *)(param_1 + 0x1c) = local_24;
          param_1[4] = 1;
        }
        return (longdouble)local_50;
      }
      param_1[4] = 1;
    }
  }
  return (longdouble)0;
}

