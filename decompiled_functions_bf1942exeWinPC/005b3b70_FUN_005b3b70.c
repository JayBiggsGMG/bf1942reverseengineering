// Function: FUN_005b3b70
// Address: 005b3b70


int FUN_005b3b70(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (iVar1 != 0) {
      FUN_005afde0(param_3);
    }
    iVar1 = iVar1 + 0x98;
  }
  return param_2 * 0x98 + param_1;
}


