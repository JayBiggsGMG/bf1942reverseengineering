/*
 * Program: BF1942_r.exe
 * Function: FUN_004c91cf
 * Entry: 004c91cf
 * Naming: address-based
 */


void FUN_004c91cf(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_EDX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 2) {
    uVar1 = **(undefined4 **)(in_EDX + 0x20);
    uVar2 = (*(undefined4 **)(in_EDX + 0x20))[1];
    FUN_004ccc4b(uVar2);
    iVar3 = FUN_004cca78();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
      local_c = uVar1;
      local_8 = uVar2;
      FUN_004caf00(*(int *)(iVar3 + 0x14),&local_c,*(undefined4 *)(iVar3 + 0x2c),0,uVar1,8);
    }
  }
  return;
}


