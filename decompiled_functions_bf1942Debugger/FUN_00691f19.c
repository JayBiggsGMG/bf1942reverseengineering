/*
 * Program: BF1942_r.exe
 * Function: FUN_00691f19
 * Entry: 00691f19
 * Naming: address-based
 */


uint FUN_00691f19(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  while ((puVar1 = *(undefined4 **)(in_ECX + 0x1c), param_1 < puVar1 ||
         ((undefined4 *)(*(int *)(in_ECX + 0xc) + (int)puVar1) <= param_1))) {
    in_ECX = *(int *)(in_ECX + 0x14);
    if (in_ECX == 0) {
      return (uint)puVar1 & 0xffffff00;
    }
  }
  uVar2 = *(undefined4 *)(in_ECX + 0x20);
  *param_1 = uVar2;
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
  *(undefined4 **)(in_ECX + 0x20) = param_1;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


