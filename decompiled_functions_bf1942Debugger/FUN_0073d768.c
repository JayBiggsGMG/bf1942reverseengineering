/*
 * Program: BF1942_r.exe
 * Function: FUN_0073d768
 * Entry: 0073d768
 * Naming: address-based
 */


char FUN_0073d768(void)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  undefined8 uVar3;
  undefined4 local_c;
  int *local_8;
  
  piVar1 = *(int **)(in_ECX + 0x54);
  if (*(int **)(in_ECX + 0x50) != piVar1) {
    uVar3 = FUN_0073b9cb(10);
    local_8 = (int *)((ulonglong)uVar3 >> 0x20);
    do {
      if (*local_8 == (int)uVar3) {
        local_c = 10;
        FUN_0073cc85(&local_c,&local_8);
        return '\x01';
      }
      local_8 = local_8 + 1;
    } while (local_8 != piVar1);
  }
  cVar2 = (**(code **)(*DAT_00d05754 + 0x164))();
  if (cVar2 == '\0') {
    cVar2 = FUN_0073d052(10);
    if (cVar2 != '\0') {
      return cVar2;
    }
    cVar2 = FUN_0073d0ec(10);
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
  cVar2 = FUN_0073cff7(10);
  return cVar2;
}


