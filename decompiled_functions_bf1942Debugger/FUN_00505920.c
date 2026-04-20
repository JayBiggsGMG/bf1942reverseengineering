/*
 * Program: BF1942_r.exe
 * Function: FUN_00505920
 * Entry: 00505920
 * Naming: address-based
 */


bool FUN_00505920(int param_1)

{
  int in_ECX;
  bool bVar1;
  
  FUN_006034c9(in_ECX + 0xc,0x200);
  bVar1 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar1) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar1;
}


