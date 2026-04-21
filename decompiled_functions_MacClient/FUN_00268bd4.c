/*
 * Program: Battlefield 1942
 * Function: FUN_00268bd4
 * Entry: 00268bd4
 * Naming: address-based
 */


int FUN_00268bd4(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = DAT_009bb428;
  iVar5 = 0;
  puVar6 = &_products;
  do {
    if (iVar2 <= iVar5) {
      return 0;
    }
    piVar4 = puVar6 + 1;
    while (piVar4 = (int *)piVar4[1], piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
      iVar3 = _strcmp(param_1,(char *)(iVar1 + 4));
      if (iVar3 == 0) {
        if (param_2 == -1) {
          return iVar1;
        }
        if (*(int *)(iVar1 + 0x28) == param_2) {
          return iVar1;
        }
      }
    }
    puVar6 = puVar6 + 4;
    iVar5 = iVar5 + 1;
  } while( true );
}


