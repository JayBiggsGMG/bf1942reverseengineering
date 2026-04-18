// Function: FUN_007ef590
// Address: 007ef590


bool __thiscall FUN_007ef590(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 8,&DAT_00914730,0);
  return cVar1 != '\0';
}


