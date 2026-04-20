/*
 * Program: BF1942_r.exe
 * Function: FUN_00819b60
 * Entry: 00819b60
 * Naming: address-based
 */


undefined4 FUN_00819b60(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != *(int *)(in_ECX + 0x70)) {
    return *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x28);
  }
  return 0;
}


