// Function: FUN_007cf750
// Address: 007cf750


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_007cf750(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_3 + 8);
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x78))(param_2,param_3,param_4);
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 8);
  if (*(int *)(param_1 + 8) <= iVar4) {
    fVar1 = ((float)*(int *)(param_1 + 8) + *(float *)(param_3 + 0xc) / *(float *)(param_1 + 0x18))
            - _DAT_008d5a38;
    if (fVar1 < (float)iVar4 == (fVar1 == (float)iVar4)) {
      return uVar2;
    }
    iVar3 = FUN_00804af0();
    iVar4 = iVar4 - iVar3;
  }
  *(int *)(param_1 + 8) = iVar4;
  return uVar2;
}


