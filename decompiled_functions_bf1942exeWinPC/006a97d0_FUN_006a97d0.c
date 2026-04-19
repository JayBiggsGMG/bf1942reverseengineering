// Function: FUN_006a97d0
// Address: 006a97d0


undefined4 __thiscall FUN_006a97d0(int param_1,char param_2)

{
  int iVar1;
  
  if (param_2 != '\0') {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 8) >> 8),
                    *(undefined1 *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 8));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 8));
}


