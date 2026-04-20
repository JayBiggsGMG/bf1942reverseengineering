/*
 * Program: BF1942_r.exe
 * Function: FUN_004d5b63
 * Entry: 004d5b63
 * Naming: address-based
 */


undefined4 FUN_004d5b63(void)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(in_ECX + 0xb) != '\0') {
    iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (iVar2 == 0) {
      return 1;
    }
    if (*(char *)(in_ECX + 0xb) != '\0') {
      if ((char)unaff_retaddr == '\0') {
        cVar1 = *(char *)((int)in_ECX + 0x42);
      }
      else {
        cVar1 = *(char *)((int)in_ECX + 0x43);
      }
      if (cVar1 == '\0') {
        for (iVar2 = in_ECX[0xd]; iVar2 != in_ECX[0xe]; iVar2 = iVar2 + 4) {
          uVar4 = *in_ECX;
          uVar3 = unaff_retaddr;
          FUN_00500249(unaff_retaddr,uVar4);
          cVar1 = FUN_00500705(uVar3,uVar4);
          if (cVar1 == '\x01') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}


