// Function: FUN_007e8830
// Address: 007e8830


bool __thiscall FUN_007e8830(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 4,"Variable",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 8,"Modify value");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0xc,"Limit value");
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


