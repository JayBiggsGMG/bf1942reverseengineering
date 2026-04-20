/*
 * Program: BF1942_r.exe
 * Function: FUN_004ceebb
 * Entry: 004ceebb
 * Naming: address-based
 */


int FUN_004ceebb(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  if (0 < DAT_00c24bfc) {
    puVar4 = &DAT_00d3dc48;
    do {
      for (piVar3 = (int *)*puVar4; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
        iVar1 = strcmp(param_1,(char *)(*piVar3 + 4));
        if ((iVar1 == 0) && ((param_2 == -1 || (*(int *)(*piVar3 + 0x28) == param_2)))) {
          return *piVar3;
        }
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 4;
    } while (iVar2 < DAT_00c24bfc);
  }
  return 0;
}


