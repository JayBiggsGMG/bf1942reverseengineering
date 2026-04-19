// Function: FUN_007d73a0
// Address: 007d73a0


bool __thiscall FUN_007d73a0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x84))(param_2,param_1 + 0x48,"Cursor node",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x44,&DAT_00914730,0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x34,"Minimum value");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x38,"Maximum value");
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x3c,"Number visible");
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x40,"Interval");
              return cVar1 != '\0';
            }
          }
        }
      }
    }
  }
  return false;
}


