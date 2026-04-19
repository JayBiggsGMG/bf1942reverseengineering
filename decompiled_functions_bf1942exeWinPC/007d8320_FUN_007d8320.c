// Function: FUN_007d8320
// Address: 007d8320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007d8320(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  int iVar2;
  float unaff_EBP;
  float10 fVar3;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int **)(param_1 + 0x18) != (int *)0x0)) {
    fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x5c))(param_2);
    if (fVar3 != (float10)_DAT_008c41ac) {
      if (*(char *)(param_1 + 0x28) != '\0') {
        fVar3 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
        fVar3 = (float10)*(float *)(param_1 + 0xc) - fVar3;
        *(undefined1 *)(param_1 + 0x28) = 0;
        *(float *)(param_1 + 0x1c) = (float)fVar3;
        *(float *)(param_1 + 0x20) = (float)(fVar3 / (float10)*(float *)(param_1 + 0x10));
      }
      *(float *)(param_1 + 0x24) = param_4 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x24)
      ;
      fVar3 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
      floor((double)(fVar3 + (float10)*(float *)(param_1 + 0x24)));
      iVar1 = **(int **)(param_1 + 8);
      iVar2 = FUN_00804af0();
      (**(code **)(iVar1 + 0x4c))(param_2,(float)iVar2);
      *(undefined4 *)(param_1 + 0x24) = 0;
      if (unaff_EBP < *(float *)(param_1 + 0xc)) {
        iVar1 = **(int **)(param_1 + 8);
        iVar2 = FUN_00804af0();
        (**(code **)(iVar1 + 0x4c))(param_2,(float)iVar2);
      }
    }
    return 1;
  }
  return 0;
}


