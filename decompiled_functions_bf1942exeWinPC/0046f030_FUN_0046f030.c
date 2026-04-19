// Function: FUN_0046f030
// Address: 0046f030


int __thiscall
FUN_0046f030(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x178) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x10) != 0) || (*(int *)(param_1 + 8) == 0)) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0046ee20();
      return 0;
    }
    iVar1 = FUN_0046ee60();
    if (iVar1 != 0) {
      if (param_2 == 0x71) {
        return 0;
      }
      if (param_2 != 0x72) {
        return iVar1;
      }
      return 0;
    }
  }
  iVar1 = (**(code **)(param_1 + 0x188))(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}


