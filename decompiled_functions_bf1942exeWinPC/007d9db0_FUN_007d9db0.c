// Function: FUN_007d9db0
// Address: 007d9db0


bool __thiscall FUN_007d9db0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0x20,"Picture");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0x24,"Mouse over picture");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0x28,"Clicked picture");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x30,"Action",0);
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x3c,"MouseOver button");
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 0x40,"Index");
              if (cVar1 != '\0') {
                cVar1 = (**(code **)(*param_3 + 0x6c))
                                  (param_2,param_1 + 0x44,"Current mouseover index",0);
                if (cVar1 != '\0') {
                  cVar1 = (**(code **)(*param_3 + 0x6c))
                                    (param_2,param_1 + 0x48,"Current clicked index",0);
                  if (cVar1 != '\0') {
                    cVar1 = (**(code **)(*param_3 + 0x6c))
                                      (param_2,param_1 + 0x4c,"MouseOver active",0);
                    if (cVar1 != '\0') {
                      cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x34,"Width");
                      if (cVar1 != '\0') {
                        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x38,"Height");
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
    }
  }
  return false;
}


