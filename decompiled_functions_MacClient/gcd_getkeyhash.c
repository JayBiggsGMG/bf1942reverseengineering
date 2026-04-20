/*
 * Program: Battlefield 1942
 * Function: _gcd_getkeyhash
 * Entry: 0026865c
 * Naming: semantic
 */


char * _gcd_getkeyhash(undefined8 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = FUN_002693dc();
  if (iVar1 == 0) {
    pcVar3 = "";
  }
  else {
    piVar2 = (int *)(iVar1 + 4);
    do {
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        return "";
      }
    } while (*(int *)*piVar2 != param_2);
    pcVar3 = (char *)((int *)*piVar2 + 1);
  }
  return pcVar3;
}


