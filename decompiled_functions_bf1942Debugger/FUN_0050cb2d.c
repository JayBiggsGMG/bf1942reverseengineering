/*
 * Program: BF1942_r.exe
 * Function: FUN_0050cb2d
 * Entry: 0050cb2d
 * Naming: address-based
 */


void FUN_0050cb2d(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  char in_DL;
  
  iVar2 = (**(code **)(*in_ECX + 0x14))();
  do {
    iVar2 = iVar2 + (uint)(in_DL != '\0') * 2 + -1;
    if (0x12 < iVar2) {
      iVar2 = 0;
    }
    if (iVar2 < 0) {
      iVar2 = 0x11;
    }
    cVar1 = (**(code **)(*in_ECX + 0x10))(iVar2,0,0);
  } while (cVar1 == '\0');
  return;
}


