/*
 * Program: Battlefield 1942
 * Function: FUN_007a3f84
 * Entry: 007a3f84
 * Naming: address-based
 */


int * FUN_007a3f84(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)(param_1 + 0x1c);
  while( true ) {
    if (iVar1 <= iVar4) {
      return (int *)0x0;
    }
    if ((*piVar3 == 1) && (iVar2 = _strncmp(param_2,(char *)(piVar3 + 2),0x10), iVar2 == 0)) break;
    iVar4 = iVar4 + 1;
    piVar3 = (int *)((int)piVar3 + piVar3[1]);
  }
  return piVar3;
}


