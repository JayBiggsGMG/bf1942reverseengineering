// Function: FUN_007f8280
// Address: 007f8280


bool __thiscall FUN_007f8280(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,"Description",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x18,"Action",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


