// Function: FUN_007f8c30
// Address: 007f8c30


bool __thiscall FUN_007f8c30(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  if ((int *)*param_3 == (int *)0x0) {
    return true;
  }
  cVar1 = (**(code **)(*(int *)*param_3 + 0x30))(param_1,param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_007f8c30(param_2,*param_3 + 0xc);
    if (cVar1 != '\0') {
      cVar1 = FUN_007f87b0(param_2,*param_3 + 8);
      if (cVar1 != '\0') {
        cVar1 = FUN_007f8cb0(param_2,*param_3 + 4);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


