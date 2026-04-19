// Function: FUN_007ea560
// Address: 007ea560


bool __thiscall FUN_007ea560(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x84))(param_2,param_1 + 0x20,"Cursor node",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x1c,&DAT_00914730,0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x10,"Minimum value");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x14,"Maximum value");
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x18,"Number visible");
            return cVar1 != '\0';
          }
        }
      }
    }
  }
  return false;
}


