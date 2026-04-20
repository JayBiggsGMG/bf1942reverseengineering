/*
 * Program: BF1942_r.exe
 * Function: FUN_006e19fb
 * Entry: 006e19fb
 * Naming: address-based
 */


void FUN_006e19fb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    PostQuitMessage(0);
    DestroyWindow(*(HWND *)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  return;
}


