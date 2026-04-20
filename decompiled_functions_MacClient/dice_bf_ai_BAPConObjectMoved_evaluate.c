/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectMoved::evaluate
 * Entry: 006edc20
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectMoved::evaluate(dice::bf::ai::Bot*) */

undefined8 dice::bf::ai::BAPConObjectMoved::evaluate(Bot *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  uVar3 = *(uint *)(param_1 + 8);
  if (((uVar3 & 0xffff) == 0) ||
     (puVar5 = (undefined4 *)(*informationManager + ((uVar3 & 0xffff) - 1) * 8),
     uVar3 >> 0x10 != (uint)*(ushort *)(puVar5 + 1))) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)*puVar5;
  }
  if ((piVar6 != (int *)0x0) &&
     (pfVar4 = (float *)(**(code **)(*piVar6 + 0x1c))(piVar6),
     *(float *)(param_1 + 0x18) <
     (pfVar4[2] - *(float *)(param_1 + 0x14)) * (pfVar4[2] - *(float *)(param_1 + 0x14)) +
     (*pfVar4 - *(float *)(param_1 + 0xc)) * (*pfVar4 - *(float *)(param_1 + 0xc)) +
     (pfVar4[1] - *(float *)(param_1 + 0x10)) * (pfVar4[1] - *(float *)(param_1 + 0x10)))) {
    puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    uVar1 = puVar5[2];
    uVar2 = puVar5[1];
    *(undefined4 *)(param_1 + 0xc) = *puVar5;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    return 1;
  }
  return 0;
}


