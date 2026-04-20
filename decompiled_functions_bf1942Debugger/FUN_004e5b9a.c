/*
 * Program: BF1942_r.exe
 * Function: FUN_004e5b9a
 * Entry: 004e5b9a
 * Naming: address-based
 */


undefined4 FUN_004e5b9a(void)

{
  int in_ECX;
  
  thunk_FUN_004275cf();
  thunk_FUN_00484985();
  *(undefined1 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  FUN_004d87f4();
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0x100;
  memset(*(void **)(in_ECX + 0x138),0,0x100);
  return 1;
}


