/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d0ec
 * Entry: 0073d0ec
 * Naming: address-based
 */


undefined4 FUN_0073d0ec(void)

{
  uint *puVar1;
  int in_ECX;
  undefined8 uVar2;
  uint *local_8;
  
  puVar1 = *(uint **)(in_ECX + 0x54);
  if (*(uint **)(in_ECX + 0x50) != puVar1) {
    uVar2 = FUN_0073b9cb(2);
    local_8 = (uint *)((ulonglong)uVar2 >> 0x20);
    do {
      if (*local_8 == (uint)uVar2) {
        FUN_0073cc85(&stack0x00000004,&local_8);
        return 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 != puVar1);
  }
  return 0;
}


