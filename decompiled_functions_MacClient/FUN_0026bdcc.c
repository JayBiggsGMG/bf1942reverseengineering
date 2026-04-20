/*
 * Program: Battlefield 1942
 * Function: FUN_0026bdcc
 * Entry: 0026bdcc
 * Naming: address-based
 */


undefined8 FUN_0026bdcc(char *param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  in_addr_t iVar1;
  int iVar2;
  hostent *unaff_r31;
  
  *(undefined1 *)(param_3 + 1) = 2;
  *(undefined2 *)(param_3 + 2) = param_2;
  if (param_1 == (char *)0x0) {
    *(undefined4 *)(param_3 + 4) = 0;
  }
  else {
    iVar1 = _inet_addr(param_1);
    *(in_addr_t *)(param_3 + 4) = iVar1;
  }
  if ((*(int *)(param_3 + 4) == -1) && (iVar2 = _strcmp(param_1,"255.255.255.255"), iVar2 != 0)) {
    unaff_r31 = _gethostbyname(param_1);
    if (unaff_r31 == (hostent *)0x0) {
      return 0;
    }
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)*unaff_r31->h_addr_list;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = unaff_r31;
  }
  return 1;
}


