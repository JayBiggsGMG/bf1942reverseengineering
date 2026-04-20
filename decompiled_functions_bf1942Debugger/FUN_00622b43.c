/*
 * Program: BF1942_r.exe
 * Function: FUN_00622b43
 * Entry: 00622b43
 * Naming: address-based
 */


undefined4 FUN_00622b43(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  iVar2 = FUN_006227ea(param_1);
  cVar1 = FUN_006227b6(param_1,iVar2);
  if (cVar1 == '\0') {
    iVar3 = thunk_FUN_00494e6c(0x3c);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0062278d(param_1,param_2,*(undefined4 *)(*in_ECX + iVar2 * 4));
    }
    *(undefined4 *)(*in_ECX + iVar2 * 4) = uVar4;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


