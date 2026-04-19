// Function: FUN_007e9510
// Address: 007e9510


bool __thiscall FUN_007e9510(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = FUN_007ed990(param_3,&DAT_0093e46c,&DAT_0093e468);
    if (cVar1 != '\0') {
      cVar1 = FUN_007ed990(param_3,"Width","Height");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x84))(param_2,param_1 + 8,"Transformed node",0);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


