/*
 * Program: BF1942_r.exe
 * Function: FUN_004d271f
 * Entry: 004d271f
 * Naming: address-based
 */


void FUN_004d271f(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 0x100) != 0) {
    iVar1 = FUN_004d0bc7();
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        FUN_004d0bca();
        FUN_004d259d();
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    FUN_004d0d67();
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xfc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
    FUN_004d217b();
    *(int *)(in_ECX + 0xfc) = 0;
  }
  return;
}


