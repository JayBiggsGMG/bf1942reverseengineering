/*
 * Program: BF1942_r.exe
 * Function: FUN_009008c8
 * Entry: 009008c8
 * Naming: address-based
 */


undefined1 FUN_009008c8(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  undefined1 uVar3;
  undefined1 local_104 [256];
  
  if ((((int *)*in_EDX != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)*in_EDX + 0x20))(), cVar1 != '\0')) &&
     (iVar2 = (**(code **)(*(int *)*in_EDX + 0x18))(), iVar2 != 0)) {
    (**(code **)(*(int *)in_ECX[0xc] + 0x50))(*in_EDX,local_104,0x100);
    iVar2 = (**(code **)(*in_ECX + 0x60))(local_104);
    if (iVar2 != 0) {
      FUN_0090ac10(iVar2);
      iVar2 = (**(code **)(*(int *)*in_EDX + 4))();
      cVar1 = FUN_0090aa50(in_ECX,*(undefined4 *)(iVar2 + 8),"Class name");
      if (((cVar1 == '\0') || (cVar1 = (**(code **)(*(int *)*in_EDX + 0x38))(), cVar1 == '\0')) ||
         (cVar1 = FUN_0090aad1(in_ECX), cVar1 == '\0')) {
        FUN_008ff2b5();
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      FUN_0090aba0();
      return uVar3;
    }
    FUN_008ff2b5();
    return 0;
  }
  return 1;
}


