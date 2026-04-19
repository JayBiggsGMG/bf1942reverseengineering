// Function: FUN_007d9b50
// Address: 007d9b50


bool __thiscall FUN_007d9b50(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 8,"Picture");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 0xc,"Mouse over picture");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x68))(param_2,param_1 + 0x14,"Action",0);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x18,"Width");
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x1c,"Height");
            return cVar1 != '\0';
          }
        }
      }
    }
  }
  return false;
}


