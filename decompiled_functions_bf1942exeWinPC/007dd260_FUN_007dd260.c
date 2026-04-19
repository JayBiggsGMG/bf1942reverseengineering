// Function: FUN_007dd260
// Address: 007dd260


bool __thiscall FUN_007dd260(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007e36b0(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,"Current time",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x18,"Timeout time",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


