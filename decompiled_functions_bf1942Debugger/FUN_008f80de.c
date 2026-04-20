/*
 * Program: BF1942_r.exe
 * Function: FUN_008f80de
 * Entry: 008f80de
 * Naming: address-based
 */


uint FUN_008f80de(undefined4 param_1)

{
  undefined4 uVar1;
  uint in_EAX;
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)(in_ECX + 4) + 0x40))(param_1);
    if (*(int **)(in_ECX + 8) != (int *)0x0) {
      if ((char)in_EAX == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x3f800000;
      }
      in_EAX = (**(code **)(**(int **)(in_ECX + 8) + 0x4c))(param_1,uVar1);
    }
  }
  return in_EAX & 0xffffff00;
}


