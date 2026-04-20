/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7e5a
 * Entry: 004d7e5a
 * Naming: address-based
 */


void FUN_004d7e5a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar2 = (**(code **)(*DAT_00c285d4 + 0x7c))();
  FUN_004d7baa(uVar2);
  for (local_8 = 0; (local_2c != 0 && (local_8 < (uint)(local_28 - local_2c >> 2)));
      local_8 = local_8 + 1) {
    piVar3 = *(int **)(local_2c + local_8 * 4);
    iVar1 = piVar3[0x13];
    local_10 = (**(code **)(*piVar3 + 0x34))();
    local_c = *(undefined4 *)(iVar1 + 0x30c);
    piVar3 = (int *)FUN_004d6c77(local_14,&local_c);
    if (*piVar3 != *(int *)(in_ECX + 0x58)) {
      iVar1 = *(int *)(*piVar3 + 0x10);
      for (iVar4 = *(int *)(iVar1 + 0x34); iVar4 != *(int *)(iVar1 + 0x38); iVar4 = iVar4 + 4) {
        piVar3 = (int *)FUN_00500249();
        local_20 = local_10;
        local_1c = (**(code **)(*piVar3 + 0x34))();
        local_18 = 0xff0000;
        FUN_004d7c40(&local_20);
      }
    }
  }
  *(undefined1 *)(in_ECX + 0xc0) = 1;
  thunk_FUN_0042cf41();
  return;
}


