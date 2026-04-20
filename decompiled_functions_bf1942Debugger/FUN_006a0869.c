/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0869
 * Entry: 006a0869
 * Naming: address-based
 */


void FUN_006a0869(undefined4 *param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005c6eb0(param_1);
  if (cVar1 == '\0') {
    *(undefined1 *)(in_ECX + 0x21) = 1;
    *(undefined4 *)(in_ECX + 8) = *param_1;
    *(undefined4 *)(in_ECX + 0xc) = param_1[1];
  }
  return;
}


