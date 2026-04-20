/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5d6c
 * Entry: 004f5d6c
 * Naming: address-based
 */


int FUN_004f5d6c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar1 = in_ECX + 0x13c;
  if (param_1 == 0) {
    iVar2 = 0;
    do {
      iVar3 = rand();
      *(char *)(iVar1 + iVar2) = (char)(iVar3 % 0x1a) + 'a';
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    *(undefined1 *)(in_ECX + 0x145) = 0;
  }
  else {
    iVar2 = 0;
    do {
      *(undefined1 *)(iVar1 + iVar2) = *(undefined1 *)(iVar2 + param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
  }
  return iVar1;
}


