// Function: FUN_007e4450
// Address: 007e4450


bool __thiscall FUN_007e4450(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x74))(param_2,param_1 + 4,"Function",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,&DAT_009412d4,0);
      return cVar1 != '\0';
    }
  }
  return false;
}


