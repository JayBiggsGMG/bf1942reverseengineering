/*
 * Program: BF1942_r.exe
 * Function: FUN_006019d8
 * Entry: 006019d8
 * Naming: address-based
 */


undefined4 FUN_006019d8(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  iVar2 = FUN_006019c1(param_1);
  cVar1 = FUN_00601991(param_1,iVar2);
  if (cVar1 == '\0') {
    iVar3 = thunk_FUN_00494e6c(0x3c);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0060196c(param_1,*(undefined4 *)(*in_ECX + iVar2 * 4));
    }
    *(undefined4 *)(*in_ECX + iVar2 * 4) = uVar4;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


