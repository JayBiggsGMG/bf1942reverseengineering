/*
 * Program: BF1942_r.exe
 * Function: FUN_006c4b8c
 * Entry: 006c4b8c
 * Naming: address-based
 */


int FUN_006c4b8c(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  while ((iVar1 = (param_1 - *(int *)(in_ECX + 0x20)) / *(int *)(in_ECX + 0x18), iVar1 < 0 ||
         (*(int *)(in_ECX + 0x1c) <= iVar1))) {
    if (*(int *)(in_ECX + 8) == 0) {
      return -1;
    }
    param_2 = param_2 + *(int *)(in_ECX + 0x1c);
    in_ECX = *(int *)(in_ECX + 8);
  }
  return iVar1 + param_2;
}


