// Function: FUN_00803370
// Address: 00803370


void __thiscall FUN_00803370(int param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 8), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    fVar3 = (float10)(**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x14))();
    *param_2 = (float)(fVar3 * (float10)*param_2);
  }
  return;
}


