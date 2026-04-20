/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d091
 * Entry: 0073d091
 * Naming: address-based
 */


undefined4 FUN_0073d091(void)

{
  uint *puVar1;
  uint *puVar2;
  int in_ECX;
  undefined8 uVar3;
  uint *local_8;
  
  puVar1 = *(uint **)(in_ECX + 0x54);
  puVar2 = *(uint **)(in_ECX + 0x50);
  if (puVar2 != puVar1) {
    uVar3 = FUN_0073b9cb(4);
    local_8 = (uint *)((ulonglong)uVar3 >> 0x20);
    do {
      if (*local_8 == (uint)uVar3) goto LAB_0073d0d5;
      local_8 = local_8 + 1;
    } while (local_8 != puVar1);
  }
  if (puVar2 != puVar1) {
    uVar3 = FUN_0073b9cb(5);
    local_8 = (uint *)((ulonglong)uVar3 >> 0x20);
    do {
      if (*local_8 == (uint)uVar3) {
LAB_0073d0d5:
        FUN_0073cc85(&stack0x00000004,&local_8);
        return 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 != puVar1);
  }
  return 0;
}


