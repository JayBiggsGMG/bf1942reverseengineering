// Function: FUN_00745b30
// Address: 00745b30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00745b30(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0xc) != 3) {
    uVar5 = *(uint *)(param_1 + 0x90);
    if (*(uint *)(param_1 + 0x8c) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_1 + 0x8c);
    }
    uVar6 = *(uint *)(param_1 + 0x90);
    if (*(uint *)(param_1 + 0x8c) <= uVar6) {
      uVar6 = uVar6 - *(uint *)(param_1 + 0x8c);
    }
    fVar1 = (float)**(int **)(*(int *)(param_1 + 0x88) + uVar6 * 4);
    fVar2 = (float)*(int *)(*(int *)(*(int *)(param_1 + 0x88) + uVar5 * 4) + 8);
    fVar3 = *param_2 - fVar1;
    fVar4 = param_2[2] - fVar2;
    if (fVar3 * fVar3 + fVar4 * fVar4 < param_3 * param_3) {
      return 1;
    }
    if (((*(int *)(param_1 + 8) != 0) || (1 < *(uint *)(param_1 + 0x94))) &&
       (FUN_0074f6e0(), _DAT_008c41ac <= fVar3 * (0.0 - fVar1) + fVar4 * (0.0 - fVar2))) {
      return 2;
    }
  }
  return 0;
}


