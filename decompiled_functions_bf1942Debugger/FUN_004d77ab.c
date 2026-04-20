/*
 * Program: BF1942_r.exe
 * Function: FUN_004d77ab
 * Entry: 004d77ab
 * Naming: address-based
 */


int FUN_004d77ab(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  FUN_004d7329();
  local_8 = **(int **)(in_ECX + 0x58);
  if ((int *)local_8 != *(int **)(in_ECX + 0x58)) {
    do {
      iVar1 = local_8;
      if (**(int **)(local_8 + 0x10) == param_1) {
        iVar2 = FUN_004d4d14();
        if (0 < iVar2) {
          local_c = *(int *)(iVar1 + 0xc);
          thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x68),&local_c);
        }
      }
      FUN_004d4f50();
    } while (local_8 != *(int *)(in_ECX + 0x58));
  }
  return in_ECX + 100;
}


