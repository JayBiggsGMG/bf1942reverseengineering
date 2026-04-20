/*
 * Program: BF1942_r.exe
 * Function: FUN_0060349b
 * Entry: 0060349b
 * Naming: address-based
 */


uint FUN_0060349b(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (*(int *)(in_ECX + 0x38) == 1) {
    if (*(uint *)(in_ECX + 0x1c) < uVar1) {
LAB_006034b7:
      return uVar1 & 0xffffff00;
    }
    *(uint *)(in_ECX + 0x14) = uVar1;
  }
  else {
    if (*(uint *)(in_ECX + 0x1c) < uVar1) goto LAB_006034b7;
    *(uint *)(in_ECX + 0x18) = uVar1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x38) = uVar2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


