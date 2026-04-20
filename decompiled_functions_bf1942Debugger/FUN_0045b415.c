/*
 * Program: BF1942_r.exe
 * Function: FUN_0045b415
 * Entry: 0045b415
 * Naming: address-based
 */


undefined1 * FUN_0045b415(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    *(undefined1 *)(in_ECX + 0xa4) = *(undefined1 *)(DAT_00c1c248 + 0x8be);
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


