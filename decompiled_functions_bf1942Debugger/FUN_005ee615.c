/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee615
 * Entry: 005ee615
 * Naming: address-based
 */


void FUN_005ee615(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if ((*(int *)(in_ECX + 500) != 0) || (*(int *)(in_ECX + 0x1fc) != 0)) {
    iVar1 = *(int *)(in_ECX + 500) + *(int *)(in_ECX + 0x1fc);
    *(int *)(in_ECX + 0x200) = iVar1;
    *(undefined4 *)(in_ECX + 0x208) = 0x41700000;
    if (0 < iVar1) {
      do {
        FUN_005ee52a(iVar2,*(undefined4 *)(in_ECX + 0x200));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX + 0x200));
    }
  }
  return;
}


