// Function: FUN_005fde80
// Address: 005fde80


int FUN_005fde80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (iVar1 != 0) {
      FUN_005fc690(param_3);
    }
    iVar1 = iVar1 + 0x40;
  }
  return param_2 * 0x40 + param_1;
}


