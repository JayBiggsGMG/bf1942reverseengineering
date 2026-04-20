/*
 * Program: BF1942_r.exe
 * Function: FUN_007f623f
 * Entry: 007f623f
 * Naming: address-based
 */


void FUN_007f623f(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  if ((*(int *)(in_ECX + 0x18) != *(int *)(in_ECX + 0xc)) &&
     (local_8 = **(int **)(in_ECX + 8), (int *)local_8 != *(int **)(in_ECX + 8))) {
    do {
      iVar1 = local_8;
      piVar2 = (int *)FUN_00619910(local_c,local_8 + 0xc);
      if (*piVar2 == *(int *)(in_ECX + 0x14)) {
        local_8 = FUN_007f5dd5(local_10,iVar1);
        local_8 = *(int *)local_8;
      }
      else {
        FUN_007f527b();
      }
    } while (local_8 != *(int *)(in_ECX + 8));
  }
  return;
}


