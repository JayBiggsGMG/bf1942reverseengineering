// Function: FUN_007f0e10
// Address: 007f0e10


bool __thiscall FUN_007f0e10(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x80))(param_2,param_1 + 4,"Action tree",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 8,"Index");
      return cVar1 != '\0';
    }
  }
  return false;
}


