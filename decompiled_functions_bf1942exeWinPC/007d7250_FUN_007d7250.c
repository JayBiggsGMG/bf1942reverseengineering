// Function: FUN_007d7250
// Address: 007d7250


bool __thiscall FUN_007d7250(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x84))(param_2,param_1 + 0x44,"Cursor node",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x40,&DAT_00914730,0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x34,"Minimum value");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x38,"Maximum value");
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x3c,"Number visible");
            return cVar1 != '\0';
          }
        }
      }
    }
  }
  return false;
}


