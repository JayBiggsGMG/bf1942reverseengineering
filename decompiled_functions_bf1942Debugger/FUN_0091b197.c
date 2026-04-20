/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b197
 * Entry: 0091b197
 * Naming: address-based
 */


void FUN_0091b197(void)

{
  int iVar1;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  FUN_0091ae8a();
  local_8 = **(int **)(in_ECX + 0x68);
  if ((int *)local_8 != *(int **)(in_ECX + 0x68)) {
    do {
      FUN_006c8a9e(&local_c,local_8 + 0xc);
      iVar1 = local_c;
      if (local_c != *(int *)(in_ECX + 0x5c)) {
        FUN_00910636();
        *(undefined1 *)(*(int *)(in_ECX + 0x74) + *(int *)(iVar1 + 0x10)) = 0;
      }
      FUN_00918899();
    } while (local_8 != *(int *)(in_ECX + 0x68));
  }
  FUN_00919a78();
  return;
}


