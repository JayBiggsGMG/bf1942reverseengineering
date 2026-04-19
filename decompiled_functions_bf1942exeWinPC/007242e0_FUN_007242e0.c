// Function: FUN_007242e0
// Address: 007242e0


int FUN_007242e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (iVar1 != 0) {
      FUN_0075e100(param_3);
    }
    iVar1 = iVar1 + 0x10;
  }
  return param_2 * 0x10 + param_1;
}


