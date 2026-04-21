// Function: FUN_007a3e20
// Address: 007a3e20


undefined4 __fastcall FUN_007a3e20(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(3);
  piVar1 = (int *)FUN_007a2480();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007a3e3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x54))();
    return uVar2;
  }
  return 0xffffffff;
}


