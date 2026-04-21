// Function: FUN_005b9760
// Address: 005b9760


int FUN_005b9760(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (iVar1 != 0) {
      FUN_005b8b80(param_3);
    }
    iVar1 = iVar1 + 0x4c;
  }
  return param_2 * 0x4c + param_1;
}


