// Function: FUN_006632f0
// Address: 006632f0


bool __thiscall FUN_006632f0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,"Width scale",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,"Height scale",0);
      return cVar1 != '\0';
    }
  }
  return false;
}


