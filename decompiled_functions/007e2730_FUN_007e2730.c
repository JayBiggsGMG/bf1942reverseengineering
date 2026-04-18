// Function: FUN_007e2730
// Address: 007e2730


bool __thiscall FUN_007e2730(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x50))(param_2,param_1 + 0xc,&DAT_0093cdcc);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,"String",0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x3c))(param_1 + 0x10,"Max characters(-1 = no limit)");
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


