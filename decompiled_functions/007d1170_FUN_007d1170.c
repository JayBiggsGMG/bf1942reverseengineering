// Function: FUN_007d1170
// Address: 007d1170


undefined4 __thiscall FUN_007d1170(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((((*(int *)(param_1 + 0x54) != 0) &&
       (param_2 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4), iVar1 != 0)) &&
     (((*(int *)(iVar1 + 8) != 0 &&
       (param_3 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2))) &&
      ((iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_3 * 4), iVar1 != 0 &&
       (*(char *)(iVar1 + 0x60) != '\0')))))) {
    return *(undefined4 *)(iVar1 + 0x4c);
  }
  return 0;
}


