/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0135
 * Entry: 004d0135
 * Naming: address-based
 */


void FUN_004d0135(sockaddr *param_1)

{
  SOCKET *pSVar1;
  size_t sVar2;
  SOCKET *unaff_ESI;
  char *unaff_EDI;
  int flags;
  int tolen;
  char local_54 [80];
  
  sVar2 = strlen(unaff_EDI);
  if (sVar2 != 0) {
    pSVar1 = unaff_ESI + 0x38;
    *pSVar1 = *pSVar1 + 1;
    sprintf(local_54,"\\queryid\\%d.%d",unaff_ESI[0x37],*pSVar1);
    strcat(unaff_EDI,local_54);
    tolen = 0x10;
    flags = 0;
    sVar2 = strlen(unaff_EDI);
    sendto(*unaff_ESI,unaff_EDI,sVar2,flags,param_1,tolen);
    *unaff_EDI = '\0';
  }
  return;
}


