/*
 * Program: BF1942_r.exe
 * Function: FUN_00609b07
 * Entry: 00609b07
 * Naming: address-based
 */


undefined4 * FUN_00609b07(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = (*(undefined4 **)(in_ECX + 0x20))[2];
    *(undefined4 *)(in_ECX + 0xa4) = **(undefined4 **)(in_ECX + 0x20);
    *(undefined4 *)(in_ECX + 0xa8) = uVar1;
    *(undefined4 *)(in_ECX + 0xac) = uVar2;
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    return (undefined4 *)(in_ECX + 0xa4);
  }
  return (undefined4 *)0x0;
}


