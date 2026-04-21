// Function: FUN_007d5a70
// Address: 007d5a70


bool __thiscall FUN_007d5a70(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"Value",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x10,"End value",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x18,"Start time",0);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x1c,"Start percentage",0);
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x20,"End time",0);
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x24,"Delay",0);
              if (cVar1 != '\0') {
                cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x2c,&DAT_0093d07c,0);
                if (cVar1 != '\0') {
                  cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x14,"Next action",0);
                  if (cVar1 != '\0') {
                    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x30,&DAT_0093d078,0);
                    return cVar1 != '\0';
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}


