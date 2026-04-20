/*
 * Program: BF1942_r.exe
 * Function: FUN_0062bed6
 * Entry: 0062bed6
 * Naming: address-based
 */


undefined4 FUN_0062bed6(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c549c4 + 200))(uVar1);
  }
  return 0;
}


