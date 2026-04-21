// Function: FUN_007dc170
// Address: 007dc170


bool __thiscall FUN_007dc170(int param_1,undefined4 param_2,int *param_3)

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
            cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x1c,"Horizontal align");
            if (cVar1 != '\0') {
              cVar1 = (**(code **)(*param_3 + 0x38))(param_1 + 0x1d,"Fill order");
              return cVar1 != '\0';
            }
          }
        }
      }
    }
  }
  return false;
}


