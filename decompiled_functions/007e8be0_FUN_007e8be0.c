// Function: FUN_007e8be0
// Address: 007e8be0


bool __thiscall FUN_007e8be0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007e86f0(param_2,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"Index",0);
  return cVar1 != '\0';
}


