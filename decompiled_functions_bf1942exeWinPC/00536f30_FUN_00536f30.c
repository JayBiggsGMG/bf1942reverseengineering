// Function: FUN_00536f30
// Address: 00536f30


void __fastcall FUN_00536f30(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_009a1448;
  DAT_009a1448 = 1;
  FUN_00536e10(*(undefined4 *)(param_1 + 0x4c));
  DAT_009a1448 = uVar1;
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00536f5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x110) + 0x14))();
    return;
  }
  return;
}


