/*
 * Program: BF1942_r.exe
 * Function: FUN_0062d3f5
 * Entry: 0062d3f5
 * Naming: address-based
 */


undefined4 FUN_0062d3f5(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    uVar2 = **(undefined1 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c549c4 + 0x170))(uVar1,uVar2);
  }
  return 0;
}


