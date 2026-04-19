// Function: FUN_0077f0d0
// Address: 0077f0d0


float10 __fastcall FUN_0077f0d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0.0;
  iVar2 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
  if (0 < iVar1) {
    do {
      local_8 = local_8 + *(float *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
    } while (iVar2 < iVar1);
  }
  iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
  return (float10)local_8 / (float10)iVar1;
}


