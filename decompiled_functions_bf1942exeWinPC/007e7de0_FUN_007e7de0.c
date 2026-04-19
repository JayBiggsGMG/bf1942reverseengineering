// Function: FUN_007e7de0
// Address: 007e7de0


bool __thiscall FUN_007e7de0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007ec100(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x70))(param_2,param_1 + 8,"Effect",0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0xc,"Min value");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 0x10,"Max value");
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


