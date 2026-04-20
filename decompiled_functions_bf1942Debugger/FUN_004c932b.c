/*
 * Program: BF1942_r.exe
 * Function: FUN_004c932b
 * Entry: 004c932b
 * Naming: address-based
 */


void FUN_004c932b(void)

{
  int in_ECX;
  int in_EDX;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(in_EDX + 0x24) == 2) && (*(int *)(in_ECX + 0x378) != 0)) {
    local_8 = *(undefined4 *)(in_EDX + 8);
    local_c = *(undefined4 *)(*(int *)(in_EDX + 0x20) + 4);
    FUN_004caf00(*(int *)(in_ECX + 0x378),&local_c,*(undefined4 *)(in_ECX + 0x37c),0,0,8);
  }
  return;
}


