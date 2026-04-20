/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccc4b
 * Entry: 004ccc4b
 * Naming: address-based
 */


void FUN_004ccc4b(char *param_1)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 != 0) {
    strncpy((char *)(iVar1 + 0xdc),param_1,0x80);
    *(undefined1 *)(iVar1 + 0x15b) = 0;
  }
  return;
}


