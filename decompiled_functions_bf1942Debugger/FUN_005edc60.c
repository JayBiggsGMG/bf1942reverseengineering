/*
 * Program: BF1942_r.exe
 * Function: FUN_005edc60
 * Entry: 005edc60
 * Naming: address-based
 */


void FUN_005edc60(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x174);
  if (piVar2 != *(int **)(in_ECX + 0x178)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_005ec424();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x178));
  }
  FUN_005edba2();
  *(undefined4 *)(in_ECX + 0x124) = 0;
  return;
}


