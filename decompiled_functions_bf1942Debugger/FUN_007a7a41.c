/*
 * Program: BF1942_r.exe
 * Function: FUN_007a7a41
 * Entry: 007a7a41
 * Naming: address-based
 */


void FUN_007a7a41(char param_1)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 8) = *(undefined1 *)(in_ECX + 9);
  }
  else {
    *(undefined1 *)(in_ECX + 9) = *(undefined1 *)(in_ECX + 8);
    *(uint *)(in_ECX + 0x10) = (-(uint)(*(char *)(in_ECX + 0x2a5) != '\0') & 0xfffffff8) + 8;
  }
  return;
}


