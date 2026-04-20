/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf026
 * Entry: 004cf026
 * Naming: address-based
 */


undefined4 FUN_004cf026(hostent *param_1,undefined4 *param_2)

{
  u_short uVar1;
  ulong uVar2;
  int iVar3;
  undefined2 *unaff_ESI;
  char *unaff_EDI;
  char local_14 [16];
  
  builtin_strncpy(local_14,"255.255.255.255",0x10);
  memset(unaff_ESI,0,0x10);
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
  if ((*(int *)(unaff_ESI + 2) == -1) && (iVar3 = strcmp(unaff_EDI,local_14), iVar3 != 0)) {
    param_1 = gethostbyname(unaff_EDI);
    if (param_1 == (hostent *)0x0) {
      return 0;
    }
    *(undefined4 *)(unaff_ESI + 2) = *(undefined4 *)*param_1->h_addr_list;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return 1;
}


