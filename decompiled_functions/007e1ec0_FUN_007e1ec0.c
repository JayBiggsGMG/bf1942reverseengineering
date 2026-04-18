// Function: FUN_007e1ec0
// Address: 007e1ec0


void __thiscall
FUN_007e1ec0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0xc) != '\x01') && (iVar1 = FUN_008373b0(), iVar1 != 0)) {
    return;
  }
  (**(code **)(*param_5 + 4))(param_2,param_1 + 4,param_4,param_1 + 0x10);
  return;
}


