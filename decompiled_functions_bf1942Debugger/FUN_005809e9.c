/*
 * Program: BF1942_r.exe
 * Function: FUN_005809e9
 * Entry: 005809e9
 * Naming: address-based
 */


void FUN_005809e9(void)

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


