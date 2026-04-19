// Function: FUN_007f0480
// Address: 007f0480


bool __thiscall FUN_007f0480(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x70))(param_2,param_1 + 4,"Effect 1",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x70))(param_2,param_1 + 8,"Effect 2",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


