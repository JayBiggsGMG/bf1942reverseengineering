/*
 * Program: BF1942_r.exe
 * Function: FUN_00722173
 * Entry: 00722173
 * Naming: address-based
 */


void FUN_00722173(int param_1)

{
  undefined1 *in_ECX;
  int iVar1;
  
  iVar1 = param_1;
  if (0 < param_1) {
    do {
      FUN_00721d83(*(undefined4 *)(in_ECX + 0x88));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(in_ECX + 8) + 0xc))(param_1);
  }
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *in_ECX = 1;
  return;
}


