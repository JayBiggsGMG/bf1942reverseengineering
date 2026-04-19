// Function: FUN_007d5900
// Address: 007d5900


bool __thiscall FUN_007d5900(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x14,&DAT_009144e4,0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x18,"Green",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x1c,&DAT_009144d4,0);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x20,"Alpha",0);
          return cVar1 != '\0';
        }
      }
    }
  }
  return false;
}


