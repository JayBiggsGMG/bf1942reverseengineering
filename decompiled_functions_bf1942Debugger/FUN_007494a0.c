/*
 * Program: BF1942_r.exe
 * Function: FUN_007494a0
 * Entry: 007494a0
 * Naming: address-based
 */


void FUN_007494a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b87f80;
  if ((int *)in_ECX[0xe] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xe] + 0x28))();
  }
  FUN_007493d5();
  if ((*(byte *)(in_ECX + 0xc) & 1) != 0) {
    FUN_007412b4(0xffffffff);
  }
  if ((*(byte *)(in_ECX + 0xc) & 4) != 0) {
    FUN_007412c2(0xffffffff);
  }
  if ((*(byte *)(in_ECX + 0xc) & 2) != 0) {
    FUN_007412d0(0xffffffff);
  }
  *in_ECX = &PTR_LAB_00b87f08;
  return;
}


