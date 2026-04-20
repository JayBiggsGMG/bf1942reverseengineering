/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b891
 * Entry: 0090b891
 * Naming: address-based
 */


void FUN_0090b891(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (param_2 == 0) {
    if (in_ECX[1] == 0) {
      iVar1 = (**(code **)(*in_ECX + 0x44))(param_1,0,0,0,0);
      in_ECX[1] = iVar1;
      return;
    }
  }
  else if (*(int *)(param_2 + 0xc) == 0) {
    uVar2 = (**(code **)(*in_ECX + 0x44))(param_1,param_2,0,0,0);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    return;
  }
  FUN_0090b50c(param_1,in_ECX);
  return;
}


