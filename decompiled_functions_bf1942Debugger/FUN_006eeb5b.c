/*
 * Program: BF1942_r.exe
 * Function: FUN_006eeb5b
 * Entry: 006eeb5b
 * Naming: address-based
 */


undefined4 FUN_006eeb5b(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006ee41e();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_006ee9bd(0);
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  return 1;
}


