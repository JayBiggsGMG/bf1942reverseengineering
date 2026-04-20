/*
 * Program: BF1942_r.exe
 * Function: FUN_008fec0a
 * Entry: 008fec0a
 * Naming: address-based
 */


int FUN_008fec0a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_4) {
    do {
      cVar1 = (**(code **)(*in_ECX + 0x60))(param_1,param_2,iVar2);
      *(char *)(iVar2 + param_3) = cVar1;
      if (cVar1 == '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  *(undefined1 *)(param_3 + -1 + param_4) = 0;
  return param_4;
}


