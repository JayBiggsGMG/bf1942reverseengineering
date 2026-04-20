/*
 * Program: BF1942_r.exe
 * Function: FUN_005ad73c
 * Entry: 005ad73c
 * Naming: address-based
 */


void FUN_005ad73c(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  uVar1 = DAT_00c4c368;
  DAT_00c4c368 = 1;
  FUN_005ad53d(*(undefined4 *)(in_ECX + 0x4c));
  DAT_00c4c368 = uVar1;
  if (*(int **)(in_ECX + 0x110) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005ad769. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x110) + 0x14))();
    return;
  }
  return;
}


