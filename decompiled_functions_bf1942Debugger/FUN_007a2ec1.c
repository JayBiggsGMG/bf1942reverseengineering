/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2ec1
 * Entry: 007a2ec1
 * Naming: address-based
 */


void FUN_007a2ec1(char param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  if (param_1 == *(char *)(in_ECX + 0x1c)) {
    return;
  }
  if (param_1 != '\0') {
    cVar2 = FUN_0078014f();
    if (cVar2 != '\0') {
      return;
    }
    cVar2 = FUN_00780167();
    if (cVar2 != '\0') {
      return;
    }
  }
  *(char *)(in_ECX + 0x1c) = param_1;
  iVar1 = *(int *)(DAT_00d0a410 + 0xc);
  if (param_1 == '\0') {
    *(undefined1 *)(iVar1 + 0x2c) = *(undefined1 *)(iVar1 + 0x2d);
    *(undefined1 *)(DAT_00d15c88 + 9) = *(undefined1 *)(*(int *)(DAT_00d07898 + 0xc) + 0x2e);
  }
  else {
    *(undefined1 *)(iVar1 + 0x2d) = *(undefined1 *)(iVar1 + 0x2c);
    *(undefined1 *)(*(int *)(DAT_00d0a410 + 0xc) + 0x2c) = 0;
    *(undefined1 *)(*(int *)(DAT_00d07898 + 0xc) + 0x2e) =
         *(undefined1 *)(*(int *)(DAT_00d07898 + 0xc) + 0x2d);
    *(undefined1 *)(DAT_00d15c88 + 9) = 0;
    FUN_0078042e(0,0);
    FUN_00780556(0,0);
  }
  FUN_007a7a41(param_1 != '\0');
  return;
}


