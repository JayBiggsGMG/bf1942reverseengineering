/*
 * Program: BF1942_r.exe
 * Function: FUN_004238a3
 * Entry: 004238a3
 * Naming: address-based
 */


void FUN_004238a3(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_4 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  thunk_FUN_004231bd(local_4,uVar2,puVar1);
  return;
}


