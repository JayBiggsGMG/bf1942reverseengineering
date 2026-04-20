/*
 * Program: BF1942_r.exe
 * Function: FUN_004d136d
 * Entry: 004d136d
 * Naming: address-based
 */


void FUN_004d136d(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x110) != 0) {
    uVar1 = FUN_004d0bc7(*(undefined4 *)(in_ECX + 0x3c));
    (**(code **)(in_ECX + 0x110))
              (*(undefined4 *)(in_ECX + 0x10c),*(undefined4 *)(in_ECX + 0x104),uVar1);
  }
  return;
}


