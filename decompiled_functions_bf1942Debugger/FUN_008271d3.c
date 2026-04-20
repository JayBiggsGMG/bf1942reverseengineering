/*
 * Program: BF1942_r.exe
 * Function: FUN_008271d3
 * Entry: 008271d3
 * Naming: address-based
 */


void FUN_008271d3(void)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(in_ECX + 0xfc);
  if ((int *)local_8 != *(int **)(in_ECX + 0xfc)) {
    do {
      iVar2 = local_8;
      pfVar1 = *(float **)(local_8 + 0x10);
      if (*(float *)(in_ECX + 8) <= *pfVar1 + 10.0) {
        FUN_00826a1a(pfVar1 + 1);
        FUN_00824dfd();
      }
      else {
        thunk_FUN_00494f3a(pfVar1);
        local_8 = FUN_008258f0(local_c,iVar2);
        local_8 = *(int *)local_8;
      }
    } while (local_8 != *(int *)(in_ECX + 0xfc));
  }
  return;
}


