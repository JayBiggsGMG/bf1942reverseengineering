// Function: FUN_007ef5d0
// Address: 007ef5d0


bool __thiscall FUN_007ef5d0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_3 + 0x58))(param_2,param_1 + 8,"Data list");
  return cVar1 != '\0';
}


