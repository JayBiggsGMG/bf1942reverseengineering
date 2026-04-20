/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4d52
 * Entry: 004c4d52
 * Naming: address-based
 */


int FUN_004c4d52(void)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = &DAT_00c228b8;
  iVar3 = 0;
  while( true ) {
    iVar2 = isspace((int)*in_EAX);
    if (iVar2 == 0) break;
    in_EAX = in_EAX + 1;
    iVar3 = iVar3 + 1;
  }
  cVar1 = *in_EAX;
  if (cVar1 == '\0') {
LAB_004c4d9f:
    iVar3 = -1;
  }
  else {
    do {
      if ((cVar1 == '\n') || (cVar1 == '\r')) break;
      if (iVar3 == 0xff) goto LAB_004c4d9f;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
      in_EAX = in_EAX + 1;
      cVar1 = *in_EAX;
      iVar3 = iVar3 + 1;
    } while (cVar1 != '\0');
    *pcVar4 = '\0';
  }
  return iVar3;
}


