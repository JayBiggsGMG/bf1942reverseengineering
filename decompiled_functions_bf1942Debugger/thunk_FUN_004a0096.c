/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0096
 * Entry: 0040b2f8
 * Naming: address-based
 */


undefined4 thunk_FUN_004a0096(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xd4);
  if (iVar1 != 0) {
    FUN_006a0daf();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0xd4) = 0;
  }
  if (DAT_00c1f618 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c1f618)(1);
    DAT_00c1f618 = (undefined4 *)0x0;
  }
  if (*(int **)(DAT_00c1c248 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_00c1c248 + 0xc4) + 0x44))(&LAB_00406253);
  }
  if (DAT_00c549c4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004a00f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*DAT_00c549c4 + 0x10))();
    return uVar2;
  }
  return 1;
}


