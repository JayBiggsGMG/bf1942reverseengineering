/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d644
 * Entry: 0073d644
 * Naming: address-based
 */


undefined4 FUN_0073d644(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined8 uVar3;
  undefined4 local_c;
  int *local_8;
  
  piVar1 = *(int **)(in_ECX + 0x54);
  if (*(int **)(in_ECX + 0x50) != piVar1) {
    uVar3 = FUN_0073b9cb(7);
    local_8 = (int *)((ulonglong)uVar3 >> 0x20);
    do {
      if (*local_8 == (int)uVar3) {
        local_c = 7;
        FUN_0073cc85(&local_c,&local_8);
        return 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 != piVar1);
  }
  uVar2 = FUN_0073cff7(7);
  return uVar2;
}


