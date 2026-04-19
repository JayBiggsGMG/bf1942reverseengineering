// Function: FUN_00637ba0
// Address: 00637ba0


undefined4 __fastcall FUN_00637ba0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00637bcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
  return uVar1;
}


