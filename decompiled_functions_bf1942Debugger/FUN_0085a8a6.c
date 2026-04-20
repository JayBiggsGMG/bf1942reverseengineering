/*
 * Program: BF1942_r.exe
 * Function: FUN_0085a8a6
 * Entry: 0085a8a6
 * Naming: address-based
 */


uint FUN_0085a8a6(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 8))();
  if (((cVar1 == '\0') || (uVar2 = (**(code **)(*param_1 + 8))(), (char)uVar2 != '\0')) &&
     ((cVar1 = (**(code **)(*in_ECX + 4))(), cVar1 == '\0' ||
      (uVar2 = (**(code **)(*param_1 + 4))(), (char)uVar2 != '\0')))) {
    iVar3 = (**(code **)(*in_ECX + 0x10))();
    if (iVar3 != 0) {
      iVar3 = (**(code **)(*param_1 + 0x10))();
      iVar4 = (**(code **)(*in_ECX + 0x10))();
      if (iVar4 == iVar3) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


