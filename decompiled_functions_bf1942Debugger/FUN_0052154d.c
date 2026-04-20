/*
 * Program: BF1942_r.exe
 * Function: FUN_0052154d
 * Entry: 0052154d
 * Naming: address-based
 */


void FUN_0052154d(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  char in_DL;
  
  if (in_ECX[0x1a] != 0) {
    *(undefined1 *)(in_ECX[0x1a] + 0xc) = 0;
  }
  (**(code **)(*in_ECX + 0x78))();
  while (piVar2 = (int *)thunk_FUN_0042029c(), piVar2 != (int *)0x0) {
    if ((in_DL != '\0') || (iVar1 = (**(code **)(*piVar2 + 8))(0xc4c5), iVar1 == 0)) {
      FUN_0052154d();
    }
  }
  return;
}


