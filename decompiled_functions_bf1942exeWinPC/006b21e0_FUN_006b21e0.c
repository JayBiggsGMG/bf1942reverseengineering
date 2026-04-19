// Function: FUN_006b21e0
// Address: 006b21e0


void __thiscall FUN_006b21e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_18 [6];
  
  if ((param_2 != (int *)0xffffffff) &&
     (FUN_006b2190(&param_2,param_2), piVar1 = param_2, param_2 != *(int **)(param_1 + 0x10))) {
    FUN_0045bb60(param_2[2]);
    if (piVar1 != *(int **)(param_1 + 0x10)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      puVar3 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 8);
      puVar4 = local_18;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_006b2280(local_18);
      return;
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}


