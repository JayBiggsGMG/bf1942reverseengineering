// Function: FUN_006994a0
// Address: 006994a0


int __thiscall FUN_006994a0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 == 0) || ((uint)param_1[5] <= *(int *)(iVar1 + 0xc) + 5U)) {
    if (param_1[3] == 0) {
      iVar1 = FUN_0045baf0(0x3c);
      if (iVar1 != 0) {
        iVar1 = FUN_006990c0(param_1,0,0,0);
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0045baf0(0x14);
      if (iVar1 != 0) {
        FUN_00699240(param_1,*(undefined4 *)(&DAT_0091c6f8 + param_4 * 4),
                     *(undefined4 *)(&DAT_0091c708 + param_4 * 4),param_2,param_3,param_4);
      }
      iVar1 = FUN_0045baf0(0x3c);
      if (iVar1 != 0) {
        iVar1 = FUN_006990c0(param_1,param_1[2],0,0);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


