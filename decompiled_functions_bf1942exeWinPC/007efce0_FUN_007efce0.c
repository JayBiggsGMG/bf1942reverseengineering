// Function: FUN_007efce0
// Address: 007efce0


bool __thiscall FUN_007efce0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f8570(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x54))(param_2,param_1 + 4,"Sound");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x34))(param_1 + 8,"Volume (0-1)");
      return cVar1 != '\0';
    }
  }
  return false;
}


