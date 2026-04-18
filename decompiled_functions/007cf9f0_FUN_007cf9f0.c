// Function: FUN_007cf9f0
// Address: 007cf9f0


bool __thiscall FUN_007cf9f0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x10,"Create new action",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,"Create new string",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x18,"Profile name",0);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


