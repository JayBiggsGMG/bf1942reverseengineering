// Function: FUN_007ed990
// Address: 007ed990


bool __thiscall FUN_007ed990(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x34))(param_1,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_2 + 0x34))(param_1 + 4,param_2);
  return cVar1 != '\0';
}


