/*
 * Program: Battlefield 1942
 * Function: _FindEventByName
 * Entry: 000299a0
 * Naming: semantic
 */


/* _FindEventByName(char const*) */

int _FindEventByName(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = DAT_0097f1a4 + DAT_0097f1a8;
  piVar3 = DAT_0097f1a4;
  while( true ) {
    if (piVar3 == piVar4) {
      return 0;
    }
    iVar1 = *piVar3;
    iVar2 = _strcmp((char *)(iVar1 + 10),param_1);
    if (iVar2 == 0) break;
    piVar3 = piVar3 + 1;
  }
  return iVar1;
}


