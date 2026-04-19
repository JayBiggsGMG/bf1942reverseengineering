// Function: FUN_00803c80
// Address: 00803c80


void __fastcall FUN_00803c80(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  float10 fVar5;
  
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 0x18), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x1c) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(uVar3 * 4 + iVar1);
    if (piVar2 != (int *)0x0) {
      pfVar4 = (float *)(*(int *)(param_1 + 8) + uVar3 * 4);
      fVar5 = (float10)(**(code **)(*piVar2 + 0x14))();
      *pfVar4 = (float)(fVar5 * (float10)*pfVar4);
    }
  }
  return;
}


