/*
 * Program: BF1942_r.exe
 * Function: FUN_004bfaf1
 * Entry: 004bfaf1
 * Naming: address-based
 */


undefined4 FUN_004bfaf1(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uStack_c;
  
  if (((in_ECX == 0) || (iVar1 = *(int *)(in_ECX + 0x1c), iVar1 == 0)) ||
     ((iVar2 = *(int *)(iVar1 + 4), iVar2 != 0x2a && ((iVar2 != 0x71 && (iVar2 != 0x29a)))))) {
    uStack_c = 0xfffffffe;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      (**(code **)(in_ECX + 0x24))();
    }
    if (*(int *)(*(int *)(in_ECX + 0x1c) + 0x3c) != 0) {
      (**(code **)(in_ECX + 0x24))();
    }
    if (*(int *)(*(int *)(in_ECX + 0x1c) + 0x38) != 0) {
      (**(code **)(in_ECX + 0x24))();
    }
    if (*(int *)(*(int *)(in_ECX + 0x1c) + 0x30) != 0) {
      (**(code **)(in_ECX + 0x24))();
    }
    (**(code **)(in_ECX + 0x24))();
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    if (iVar2 == 0x71) {
      uStack_c = 0xfffffffd;
    }
    else {
      uStack_c = 0;
    }
  }
  return uStack_c;
}


