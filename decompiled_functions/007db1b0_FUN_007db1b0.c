// Function: FUN_007db1b0
// Address: 007db1b0


bool __thiscall FUN_007db1b0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,"Picture name (without extension)",0)
    ;
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 0xc,"Frames");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x10,"Start");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x11,"Looping");
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}


