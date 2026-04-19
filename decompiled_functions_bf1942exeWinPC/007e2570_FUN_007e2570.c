// Function: FUN_007e2570
// Address: 007e2570


bool __thiscall FUN_007e2570(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007e23a0(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0xc,&DAT_0093e46c,0);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x10,&DAT_0093e468,0);
      return cVar1 != '\0';
    }
  }
  return false;
}


