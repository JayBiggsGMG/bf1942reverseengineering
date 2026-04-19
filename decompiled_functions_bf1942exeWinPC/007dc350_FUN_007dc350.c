// Function: FUN_007dc350
// Address: 007dc350


bool __thiscall FUN_007dc350(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"Picture",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x10,"Fill picture",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x1c,&DAT_00914730,0);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x20,"Maximum value",0);
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x24,&DAT_0093eaac,0);
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x28,"Horizontal align");
              if (cVar1 != '\0') {
                cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x29,"Fill order");
                return cVar1 != '\0';
              }
            }
          }
        }
      }
    }
  }
  return false;
}


