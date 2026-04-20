/*
 * Program: BF1942_r.exe
 * Function: FUN_007751fe
 * Entry: 007751fe
 * Naming: address-based
 */


undefined4 FUN_007751fe(void)

{
  undefined3 uVar1;
  int in_ECX;
  
  uVar1 = (undefined3)((uint)*(int *)(in_ECX + 0xbc) >> 8);
  if ((((*(char *)(*(int *)(*(int *)(in_ECX + 0xbc) + 0x14) + 0x28) == '\0') &&
       (*(char *)(*(int *)(*(int *)(in_ECX + 0xc4) + 0x14) + 0x28) == '\0')) &&
      (*(char *)(*(int *)(*(int *)(in_ECX + 0xc0) + 0x14) + 0x28) == '\0')) &&
     (*(char *)(*(int *)(*(int *)(in_ECX + 200) + 0x14) + 0x28) == '\0')) {
    return CONCAT31(uVar1,*(char *)(*(int *)(*(int *)(in_ECX + 0xcc) + 0x14) + 0x28) != '\0');
  }
  return CONCAT31(uVar1,1);
}


