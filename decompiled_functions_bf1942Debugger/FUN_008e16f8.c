/*
 * Program: BF1942_r.exe
 * Function: FUN_008e16f8
 * Entry: 008e16f8
 * Naming: address-based
 */


undefined4 FUN_008e16f8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((((int)param_1 < 0) || (iVar1 = *(int *)(in_ECX + 0xc), iVar1 == 0)) ||
     ((uint)(*(int *)(in_ECX + 0x10) - iVar1 >> 2) <= param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + param_1 * 4);
  }
  return uVar2;
}


