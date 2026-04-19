// Function: FUN_0049d5b0
// Address: 0049d5b0


undefined4 __thiscall FUN_0049d5b0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  local_10 = param_3;
  local_c = 0;
  piVar2 = (int *)FUN_004b3ed0(local_8,&local_10);
  iVar1 = *(int *)(*piVar2 + 0x10);
  puVar4 = (undefined4 *)((*(int *)(param_1 + 0x10) % *(int *)(param_1 + 0x14)) * 0xf0 + iVar1);
  for (iVar3 = 0x3c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_2 = *puVar4;
    puVar4 = puVar4 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


