// Function: FUN_00662e90
// Address: 00662e90


bool __thiscall FUN_00662e90(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x58))(param_2,param_1 + 8,"Node list");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x20,"Index",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x1c,"Item height");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x54))(param_2,param_1 + 0x24,"Select sound");
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x54))(param_2,param_1 + 0x28,"Up down sound");
            return cVar1 != '\0';
          }
        }
      }
    }
  }
  return false;
}


