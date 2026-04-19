// Function: FUN_00474b40
// Address: 00474b40


void FUN_00474b40(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar3 = (char *)FUN_00474a40();
  pcVar5 = DAT_00977fc0;
  do {
    if (pcVar3 == (char *)0x0) {
      return;
    }
    cVar2 = *pcVar5;
    while ((cVar2 != '\0' && (DAT_00977fc0 = pcVar5, cVar2 != '\\'))) {
      pcVar1 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      DAT_00977fc0 = pcVar5;
      cVar2 = *pcVar1;
    }
    if (*pcVar5 != '\0') {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
      DAT_00977fc0 = pcVar5;
    }
    iVar4 = FUN_00474ab0(pcVar3);
    pcVar3 = pcVar5;
    if (iVar4 != 0) {
      iVar4 = FUN_0047a510();
      if (iVar4 == 0) {
        FUN_00477030();
        FUN_0047a470();
      }
      iVar4 = FUN_0047a510();
      if (iVar4 == 0) {
        FUN_00477030();
        FUN_0047a470();
      }
      FUN_0047a470();
      pcVar3 = DAT_00977fc0;
    }
    cVar2 = *pcVar3;
    pcVar5 = pcVar3;
    if (cVar2 == '\0') {
LAB_00474c56:
      pcVar3 = (char *)0x0;
    }
    else {
      do {
        if (cVar2 == '\\') break;
        cVar2 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      DAT_00977fc0 = pcVar5;
      if (pcVar5 == pcVar3) goto LAB_00474c56;
    }
    if (*pcVar5 != '\0') {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
      DAT_00977fc0 = pcVar5;
    }
  } while( true );
}


