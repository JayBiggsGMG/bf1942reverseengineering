// Function: FUN_007d8280
// Address: 007d8280


bool __thiscall FUN_007d8280(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,"Value",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0xc,"End value");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x14,"Reset value");
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x10,&DAT_00925464);
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x18,&DAT_0093d078,0);
            return cVar1 != '\0';
          }
        }
      }
    }
  }
  return false;
}


