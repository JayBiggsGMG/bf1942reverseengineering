/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2a3a
 * Entry: 004d2a3a
 * Naming: address-based
 */


char FUN_004d2a3a(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int in_ECX;
  
  iVar3 = FUN_004d0bc7();
  if (*(int *)(in_ECX + 0x54) == 0) goto LAB_004d2ac2;
  iVar4 = FUN_004d2d4e();
  if (iVar4 == 0) {
LAB_004d2a62:
    cVar2 = '\0';
  }
  else {
    if (*(int *)(in_ECX + 0x58) < *(int *)(in_ECX + 0x54)) {
      return '\x02';
    }
    FUN_004d2d40();
    iVar4 = *(int *)(in_ECX + 0x104);
    iVar1 = iVar4 - iVar3;
    if (iVar4 == iVar3) {
      return '\x01';
    }
    while (SBORROW4(iVar4,iVar3) != iVar1 < 0) {
      FUN_004d0bca();
      iVar4 = FUN_004d28f6(*(int *)(in_ECX + 0x104) == 0);
      if (iVar4 == 0) goto LAB_004d2a62;
      if (iVar4 == 2) {
        return '\x02';
      }
      *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) + 1;
LAB_004d2ac2:
      iVar4 = *(int *)(in_ECX + 0x104);
      iVar1 = iVar4 - iVar3;
    }
    if (*(int *)(*(int *)(in_ECX + 0xfc) + 0xc) != 0) {
      sVar5 = strlen("\r\n--Qr4G823s23d---<<><><<<>--7d118e0536--\r\n");
      iVar3 = FUN_004d208e(sVar5);
      if (iVar3 == 0) goto LAB_004d2a62;
    }
    cVar2 = (*(int *)(in_ECX + 0x54) != 0) + '\x01';
  }
  return cVar2;
}


