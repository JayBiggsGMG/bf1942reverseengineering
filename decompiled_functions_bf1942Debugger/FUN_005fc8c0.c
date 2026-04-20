/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc8c0
 * Entry: 005fc8c0
 * Naming: address-based
 */


undefined4 FUN_005fc8c0(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  piVar3 = (int *)FUN_005fc183(local_8,&stack0x00000004);
  if (*piVar3 == *(int *)(in_ECX + 0x4c)) {
    uVar4 = 0;
  }
  else {
    puVar1 = (undefined4 *)(*piVar3 + 0x10);
    thunk_FUN_0041d3af(*(undefined4 *)(in_ECX + 0x10),puVar1);
    local_10 = (**(code **)(*(int *)*puVar1 + 0x44))();
    local_c = *puVar1;
    FUN_005fc642(local_18,&local_10);
    FUN_005fc6d5(&stack0x00000004);
    cVar2 = (**(code **)(*(int *)*puVar1 + 0x50))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)*puVar1 + 0x58))();
      if (cVar2 == '\0') {
        *(undefined4 *)(in_ECX + 0x54) = *puVar1;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}


