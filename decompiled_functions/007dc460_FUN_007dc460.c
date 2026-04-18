// Function: FUN_007dc460
// Address: 007dc460


bool __thiscall FUN_007dc460(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0xc,"Scroll picture");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x10,&DAT_00914730,0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,"Maximum value",0);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 0x18,"Y offset");
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 0x1c,&DAT_0093eaac);
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x20,"Var size",0);
              if (cVar1 != '\0') {
                cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x24,"Maintain value",0);
                if (cVar1 != '\0') {
                  cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x28,"From bottom");
                  return cVar1 != '\0';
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


