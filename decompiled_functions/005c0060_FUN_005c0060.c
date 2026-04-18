// Function: FUN_005c0060
// Address: 005c0060


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005c0060(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  
  FUN_005bfff0(&param_2,param_2);
  if (param_2 != *(int *)(param_1 + 8)) {
    iVar1 = *(int *)(param_2 + 0x28);
    if (iVar1 == 3) {
      *param_3 = *(undefined1 *)(param_2 + 0x50);
      return 1;
    }
    if (iVar1 == 2) {
      if (*(int *)(param_2 + 0x4c) == 0) {
        *param_3 = 0;
        return 1;
      }
      if (*(int *)(param_2 + 0x4c) == 1) {
        *param_3 = 1;
        return 1;
      }
    }
    else {
      if (iVar1 != 1) {
        return 1;
      }
      if (*(float *)(param_2 + 0x48) == _DAT_008c41ac) {
        *param_3 = 0;
        return 1;
      }
      if (*(int *)(param_2 + 0x48) == 0x3f800000) {
        *param_3 = 1;
        return 1;
      }
    }
  }
  return 0;
}


