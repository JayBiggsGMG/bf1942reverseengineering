/*
 * Program: BF1942_r.exe
 * Function: FUN_006b34d0
 * Entry: 006b34d0
 * Naming: address-based
 */


void FUN_006b34d0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_006b2896();
  *(undefined1 *)(in_ECX + 0x10) = 0;
  FUN_006affbc(0);
  thunk_FUN_0042dff4();
  *(undefined4 *)(in_ECX + 0x430) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x24);
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  return;
}


