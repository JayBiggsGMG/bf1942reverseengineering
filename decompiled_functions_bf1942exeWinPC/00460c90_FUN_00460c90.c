// Function: FUN_00460c90
// Address: 00460c90


undefined4 __fastcall FUN_00460c90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xd4);
  if (iVar1 != 0) {
    FUN_00608b80();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  if (*(int **)(DAT_00971eac + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_00971eac + 0xc4) + 0x44))(&LAB_00443040);
  }
  if (DAT_009a99d4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460ce1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*DAT_009a99d4 + 0x10))();
    return uVar2;
  }
  return 1;
}


