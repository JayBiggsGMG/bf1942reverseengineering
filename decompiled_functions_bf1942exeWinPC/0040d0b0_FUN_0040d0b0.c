// Function: FUN_0040d0b0
// Address: 0040d0b0


undefined4 __thiscall FUN_0040d0b0(int param_1,uint param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x9249249 < param_2) {
    FUN_00830760();
    return 1;
  }
  iVar1 = FUN_0045baf0(param_2 * 0x1c);
  *(uint *)(param_1 + 0xc) = param_2 * 0x1c + iVar1;
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  return 1;
}


