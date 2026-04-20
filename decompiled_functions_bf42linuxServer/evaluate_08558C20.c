// Original: evaluate
// Cleaned: evaluate
// Address: 0x08558C20


/* dice::bf::ai::BAPConObjectMoved::evaluate(dice::bf::ai::Bot*) */

undefined4 dice::bf::ai::BAPConObjectMoved::evaluate(Bot *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  
  uVar6 = *(uint *)(param_1 + 8) & 0xffff;
  if ((uVar6 == 0) ||
     (iVar1 = *informationManager + uVar6 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(iVar1 + -8);
  }
  if ((piVar7 != (int *)0x0) &&
     (pfVar4 = (float *)(**(code **)(*piVar7 + 0x1c))(piVar7),
     *(float *)(param_1 + 0x18) <
     (pfVar4[2] - *(float *)(param_1 + 0x14)) * (pfVar4[2] - *(float *)(param_1 + 0x14)) +
     (*pfVar4 - *(float *)(param_1 + 0xc)) * (*pfVar4 - *(float *)(param_1 + 0xc)) +
     (pfVar4[1] - *(float *)(param_1 + 0x10)) * (pfVar4[1] - *(float *)(param_1 + 0x10)))) {
    puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))(piVar7);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    *(undefined4 *)(param_1 + 0xc) = *puVar5;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    return 1;
  }
  return 0;
}

