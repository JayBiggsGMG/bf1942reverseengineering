// Function: FUN_007dc260
// Address: 007dc260


bool __thiscall FUN_007dc260(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0xc,"Picture");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0x10,"Fill picture");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,&DAT_00914730,0);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x18,"Maximum value",0);
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 0x1c,&DAT_0093eaac);
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x20,"Horizontal align");
              if (cVar1 != '\0') {
                cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x21,"Fill order");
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


