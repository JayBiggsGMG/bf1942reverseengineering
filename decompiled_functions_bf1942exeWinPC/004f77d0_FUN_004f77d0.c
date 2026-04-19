// Function: FUN_004f77d0
// Address: 004f77d0


void __fastcall FUN_004f77d0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (((*(int *)(param_1 + 1000) != -1) &&
      (iVar1 = (**(code **)(*(int *)(param_1 + 0x11c) + 0x14))(*(int *)(param_1 + 1000)), iVar1 != 0
      )) && (iVar1 = *(int *)(iVar1 + 0x4c), *(char *)(iVar1 + 0x52c) != '\0')) {
    (**(code **)(*DAT_0095f8d4 + 0xa0))();
    FUN_004f56f0();
    fVar2 = (float10)FUN_004f5930(&stack0xfffffff8);
    *(float *)(param_1 + 0x598) = (float)fVar2;
    fVar2 = (float10)FUN_004f5930(&stack0xfffffff8);
    *(float *)(param_1 + 0x59c) = (float)fVar2;
    *(uint *)(param_1 + 0x594) = (-(uint)(*(char *)(iVar1 + 0x52d) != '\0') & 0xc) + 8;
  }
  return;
}


