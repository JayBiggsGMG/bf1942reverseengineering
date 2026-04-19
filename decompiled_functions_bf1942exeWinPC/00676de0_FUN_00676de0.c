// Function: FUN_00676de0
// Address: 00676de0


bool __thiscall FUN_00676de0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char extraout_AL;
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((char)param_1[0xd] != '\0') {
    piVar2 = (int *)(**(code **)(*(int *)param_1[0xe] + 0x34))();
    (**(code **)(*piVar2 + 0x74))();
    if (extraout_AL == '\0') {
      cVar1 = FUN_00672d60(param_1[10]);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_1 + 0x68))(param_2,param_3,param_4);
        return cVar1 != '\0';
      }
      if (param_1[0x11] == 0) {
        iVar3 = FUN_0045baf0(param_1[6]);
        param_1[0x11] = iVar3;
        *param_2 = iVar3;
      }
      return true;
    }
  }
  return false;
}


