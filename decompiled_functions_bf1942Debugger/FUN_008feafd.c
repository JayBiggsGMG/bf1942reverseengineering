/*
 * Program: BF1942_r.exe
 * Function: FUN_008feafd
 * Entry: 008feafd
 * Naming: address-based
 */


int FUN_008feafd(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      cVar1 = (**(code **)(*in_ECX + 100))(param_1,iVar2);
      *(char *)(iVar2 + param_2) = cVar1;
      if (cVar1 == '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  *(undefined1 *)(param_2 + -1 + param_3) = 0;
  return param_3;
}


