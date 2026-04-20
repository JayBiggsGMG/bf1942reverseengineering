/*
 * Program: BF1942_r.exe
 * Function: FUN_007f11e5
 * Entry: 007f11e5
 * Naming: address-based
 */


void FUN_007f11e5(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    if (param_1 != '\0') {
      *(undefined1 *)(in_ECX + 0x14) = 1;
      *(undefined1 *)(in_ECX + 0x15) = 0;
      iVar1 = thunk_FUN_00494e6c(0x10);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_006a26df(0x10,0);
      }
      *(undefined4 *)(in_ECX + 0x1c) = uVar2;
      iVar1 = thunk_FUN_00494e6c(0x10);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_006a5178(0x10,1);
      }
      *(undefined4 *)(in_ECX + 0x20) = uVar2;
      *(undefined1 *)(in_ECX + 0x80) = 0;
    }
  }
  else if (param_1 == '\0') {
    if (*(undefined4 **)(in_ECX + 0x1c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x1c))(1);
    }
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    if (*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x20))(1);
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  *(char *)(in_ECX + 0xc) = param_1;
  return;
}


