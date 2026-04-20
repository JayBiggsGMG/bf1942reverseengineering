/*
 * Program: BF1942_r.exe
 * Function: FUN_0054dee4
 * Entry: 0054dee4
 * Naming: address-based
 */


undefined4 FUN_0054dee4(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar2 = FUN_0057b9dd();
    *(undefined4 *)(iVar2 + 0x210) = uVar1;
    *(undefined4 *)(iVar2 + 0x214) = uVar1;
  }
  return 0;
}


