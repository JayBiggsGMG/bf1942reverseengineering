// Function: FUN_007eaf90
// Address: 007eaf90


bool __thiscall FUN_007eaf90(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_3 + 0x4c))(param_2,param_1 + 8,"Picture");
  return cVar1 != '\0';
}


