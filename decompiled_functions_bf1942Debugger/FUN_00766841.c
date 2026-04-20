/*
 * Program: BF1942_r.exe
 * Function: FUN_00766841
 * Entry: 00766841
 * Naming: address-based
 */


undefined1 FUN_00766841(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  char *in_EDX;
  char *pcVar4;
  undefined4 uStack_8;
  
  uStack_8 = in_ECX;
  cVar1 = FUN_007667a0();
  if ((cVar1 != '\0') &&
     (iVar2 = (**(code **)(*in_ECX + 0x94))((int)&uStack_8 + 3,1), pcVar4 = in_EDX, iVar2 == 1)) {
    do {
      if (uStack_8._3_1_ < '!') {
        iVar2 = *in_ECX;
        iVar3 = (**(code **)(iVar2 + 0x98))();
        (**(code **)(iVar2 + 0x9c))(iVar3 + -1);
        goto LAB_007668a9;
      }
      *pcVar4 = uStack_8._3_1_;
      pcVar4 = pcVar4 + 1;
      iVar2 = (**(code **)(*in_ECX + 0x94))((int)&uStack_8 + 3,1);
    } while (iVar2 == 1);
    if (pcVar4 != in_EDX) {
LAB_007668a9:
      *pcVar4 = '\0';
      return 1;
    }
  }
  return 0;
}


