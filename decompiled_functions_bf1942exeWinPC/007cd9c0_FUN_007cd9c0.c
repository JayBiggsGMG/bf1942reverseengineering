// Function: FUN_007cd9c0
// Address: 007cd9c0


void __thiscall FUN_007cd9c0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x24))();
  if (param_3 == iVar1) {
    if (((-1 < (int)param_2) && (*(int *)(param_1 + 0xc) != 0)) &&
       (param_2 < (uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2))) {
      *(uint *)(param_1 + 0x1c) = param_2;
      return;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


