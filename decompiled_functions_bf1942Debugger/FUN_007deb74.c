/*
 * Program: BF1942_r.exe
 * Function: FUN_007deb74
 * Entry: 007deb74
 * Naming: address-based
 */


undefined1 * FUN_007deb74(void)

{
  undefined1 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    local_c = **(undefined4 **)(in_ECX + 0x20);
    local_8 = (*(undefined4 **)(in_ECX + 0x20))[1];
    puVar2 = &local_c;
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_007ff5c1(puVar2);
    FUN_00801063();
    uVar1 = FUN_0082b5c6(puVar2);
    *(undefined1 *)(in_ECX + 0xa4) = uVar1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


