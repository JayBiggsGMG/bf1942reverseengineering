// Function: FUN_007ec100
// Address: 007ec100


bool __thiscall FUN_007ec100(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_3 + 0x88))(param_2,param_1 + 4,"Next node",0);
  return cVar1 != '\0';
}


