/*
 * Program: Battlefield 1942
 * Function: FUN_0026e85c
 * Entry: 0026e85c
 * Naming: address-based
 */


undefined8 FUN_0026e85c(char *param_1,undefined2 param_2,int param_3)

{
  in_addr_t iVar1;
  hostent *phVar2;
  
  *(undefined1 *)(param_3 + 1) = 2;
  *(undefined2 *)(param_3 + 2) = param_2;
  iVar1 = _inet_addr(param_1);
  *(in_addr_t *)(param_3 + 4) = iVar1;
  if (iVar1 == 0xffffffff) {
    phVar2 = _gethostbyname(param_1);
    if (phVar2 == (hostent *)0x0) {
      return 0;
    }
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)*phVar2->h_addr_list;
  }
  return 1;
}


