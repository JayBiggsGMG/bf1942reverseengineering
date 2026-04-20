/*
 * Program: BF1942_r.exe
 * Function: FUN_005818b4
 * Entry: 005818b4
 * Naming: address-based
 */


void FUN_005818b4(void)

{
  uint uVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  if ((int *)in_ECX[0x13] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x20))();
    if ((uVar1 & 4) == 0) {
      (**(code **)(*in_ECX + 0x28))(2,0);
    }
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x20))();
    if ((uVar1 & 2) == 0) {
      (**(code **)(*in_ECX + 0x28))(0x800,0);
    }
    uVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x20))();
    if ((uVar1 & 8) == 0) {
      (**(code **)(*in_ECX + 0x28))(0x40,0);
    }
    (**(code **)(*(int *)in_ECX[0x13] + 0x24))(0x20,0);
  }
  return;
}


