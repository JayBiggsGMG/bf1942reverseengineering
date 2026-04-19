// Function: FUN_00677490
// Address: 00677490


bool __thiscall FUN_00677490(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char extraout_AL;
  char cVar1;
  int iVar2;
  
  if ((char)param_1[0xd] != '\0') {
    FUN_0057d7c0();
    if (extraout_AL == '\0') {
      cVar1 = FUN_00672d60(param_1[10]);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_1 + 0x68))(param_2,param_3,param_4);
        return cVar1 != '\0';
      }
      if (param_1[0x10] == 0) {
        iVar2 = FUN_0045baf0(param_1[6]);
        param_1[0x10] = iVar2;
        *param_2 = iVar2;
      }
      return true;
    }
  }
  return false;
}


