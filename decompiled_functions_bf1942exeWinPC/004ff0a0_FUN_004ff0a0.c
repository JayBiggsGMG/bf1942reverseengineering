// Function: FUN_004ff0a0
// Address: 004ff0a0


undefined4 __thiscall FUN_004ff0a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  if (param_2 != 0) {
    for (iVar1 = param_1[0xa9]; iVar1 != param_1[0xaa]; iVar1 = iVar1 + 0x10) {
      if (*(int *)(iVar1 + 4) == param_2) {
        (**(code **)(*param_1 + 0x80))(param_2);
        FUN_004f7970(iVar1 + 0x10,param_1[0xaa],iVar1,unaff_retaddr);
        param_1[0xaa] = param_1[0xaa] + -0x10;
        return 1;
      }
    }
  }
  return 0;
}


