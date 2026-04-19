// Function: FUN_007e3980
// Address: 007e3980


bool __thiscall FUN_007e3980(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 8,"Action",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x1c))
                        (param_1 + 0xc,"Event type (OBS; DO NOT USE!, OLD CLASS)");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x3c))
                          (param_1 + 0x10,"Event data(OBS; DO NOT USE!, OLD CLASS)");
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


