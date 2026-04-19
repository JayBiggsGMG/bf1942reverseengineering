// Function: FUN_007f4020
// Address: 007f4020


bool __thiscall FUN_007f4020(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 4,"Input index data",0);
  return cVar1 != '\0';
}


