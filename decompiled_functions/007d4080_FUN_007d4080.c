// Function: FUN_007d4080
// Address: 007d4080


undefined4 __thiscall FUN_007d4080(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_007d0d10(param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x60);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_007d0d80(iVar2,param_2);
      iVar1 = *(int *)(param_1 + 0x60);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


