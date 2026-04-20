/*
 * Program: BF1942_r.exe
 * Function: FUN_007775a7
 * Entry: 007775a7
 * Naming: address-based
 */


undefined4 FUN_007775a7(int param_1,char param_2,undefined1 param_3,char param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x310) = 1;
  *(int *)(in_ECX + 0x314) = param_1;
  *(undefined4 *)(in_ECX + 0x30c) = **(undefined4 **)(param_1 + 4);
  *(char *)(in_ECX + 0x318) = param_2;
  *(undefined1 *)(in_ECX + 0x319) = param_3;
  if (param_2 != '\0') {
    *(undefined4 *)(*(int *)(in_ECX + 8) + 0x54) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(*(int *)(in_ECX + 8) + 0x50) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 8) + 0x58) = 0;
  }
  if (param_4 != '\0') {
    while (*(int *)(in_ECX + 0x310) != 0) {
      FUN_00776c1f();
    }
  }
  return 1;
}


