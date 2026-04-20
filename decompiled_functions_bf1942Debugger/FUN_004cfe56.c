/*
 * Program: BF1942_r.exe
 * Function: FUN_004cfe56
 * Entry: 004cfe56
 * Naming: address-based
 */


undefined4 FUN_004cfe56(hostent *param_1)

{
  u_short uVar1;
  ulong uVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined2 *unaff_ESI;
  char *unaff_EDI;
  
  *unaff_ESI = 2;
  uVar1 = htons((u_short)param_1);
  unaff_ESI[1] = uVar1;
  if (unaff_EDI == (char *)0x0) {
    *(undefined4 *)(unaff_ESI + 2) = 0;
  }
  else {
    uVar2 = inet_addr(unaff_EDI);
    *(ulong *)(unaff_ESI + 2) = uVar2;
  }
  if ((*(int *)(unaff_ESI + 2) == -1) && (iVar3 = strcmp(unaff_EDI,"255.255.255.255"), iVar3 != 0))
  {
    param_1 = gethostbyname(unaff_EDI);
    if (param_1 == (hostent *)0x0) {
      return 0;
    }
    *(undefined4 *)(unaff_ESI + 2) = *(undefined4 *)*param_1->h_addr_list;
  }
  if (unaff_EBX != (undefined4 *)0x0) {
    *unaff_EBX = param_1;
  }
  return 1;
}


