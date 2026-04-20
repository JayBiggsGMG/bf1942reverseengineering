/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae12e
 * Entry: 006ae12e
 * Naming: address-based
 */


void FUN_006ae12e(void)

{
  int iVar1;
  int *in_ECX;
  
  for (iVar1 = in_ECX[3]; iVar1 != in_ECX[4]; iVar1 = iVar1 + 0x50) {
    *(undefined4 *)(*(int *)(iVar1 + 0x4c) * 0xe8 + 0xe0 + *in_ECX) = 0xffffffff;
  }
  FUN_006ae0fe(0);
  return;
}


