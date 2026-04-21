// Function: FUN_007eb5d0
// Address: 007eb5d0


bool __thiscall FUN_007eb5d0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xb0))(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  FUN_007f4710(param_1,0,0,param_1 + 1,param_2,1,1);
  if (((int *)param_1[6] != (int *)0x0) &&
     (cVar1 = (**(code **)(*(int *)param_1[6] + 0x58))(param_1,param_1 + 9,param_1 + 1,param_2),
     cVar1 == '\0')) {
    return false;
  }
  cVar1 = FUN_007f78e0(param_1);
  if ((cVar1 != '\0') && (cVar1 = FUN_007ec6e0(param_2), cVar1 != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0xb4))(param_2);
    return cVar1 != '\0';
  }
  return false;
}


