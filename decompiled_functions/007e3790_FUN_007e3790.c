// Function: FUN_007e3790
// Address: 007e3790


bool __thiscall FUN_007e3790(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 8,"Action",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"Variable",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x10,"Else Action",0);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 100))(param_2,param_1 + 0x14,"Event",0);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}


