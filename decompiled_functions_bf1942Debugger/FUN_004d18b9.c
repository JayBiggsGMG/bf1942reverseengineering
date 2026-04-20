/*
 * Program: BF1942_r.exe
 * Function: FUN_004d18b9
 * Entry: 004d18b9
 * Naming: address-based
 */


undefined4 FUN_004d18b9(void)

{
  int *piVar1;
  size_t in_EAX;
  int iVar2;
  size_t sVar3;
  size_t in_ECX;
  void *unaff_EBX;
  int unaff_ESI;
  
  piVar1 = (int *)(unaff_ESI + 0xc0);
  *piVar1 = *piVar1 + in_EAX;
  if ((*piVar1 == *(int *)(unaff_ESI + 0xc4)) || (*(int *)(unaff_ESI + 0xf0) != 0)) {
    *(undefined4 *)(unaff_ESI + 0xbc) = 1;
  }
  iVar2 = *(int *)(unaff_ESI + 8);
  if (iVar2 == 0) {
    iVar2 = FUN_004d2bf2(in_EAX);
    if (iVar2 == 0) {
      return 0;
    }
    in_ECX = *(size_t *)(unaff_ESI + 0x94);
  }
  else {
    if (iVar2 == 1) {
      sVar3 = fwrite(unaff_EBX,1,in_EAX,*(FILE **)(unaff_ESI + 0x28));
      if (sVar3 != in_EAX) {
        *(undefined4 *)(unaff_ESI + 0xbc) = 1;
        *(undefined4 *)(unaff_ESI + 0x30) = 0xd;
        return 0;
      }
    }
    else if (iVar2 != 2) goto LAB_004d1948;
    in_ECX = in_EAX;
  }
LAB_004d1948:
  FUN_004d1347(in_ECX);
  return 1;
}


