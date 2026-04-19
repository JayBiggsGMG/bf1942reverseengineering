// Function: FUN_004f4d60
// Address: 004f4d60


int __thiscall FUN_004f4d60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_004f4a60(&local_4,&param_2);
  if (local_4 != *(int *)(param_1 + 0x14)) {
    FUN_007230f0(&param_2,local_4 + 0x10);
    iVar1 = FUN_004f4a10(&param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_005a1ed0();
      if (iVar1 != -1) {
        iVar1 = (**(code **)(*DAT_0097d764 + 0x20))(iVar1);
        if (iVar1 != 0) {
          iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(DAT_008dcd8c);
          if (iVar2 != 0) {
            return iVar1;
          }
        }
      }
    }
  }
  return 0;
}


