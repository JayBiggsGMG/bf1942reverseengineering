// Function: FUN_005794f0
// Address: 005794f0


undefined4 __fastcall FUN_005794f0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = (**(code **)(*DAT_009a9458 + 8))(DAT_009034a4);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return *(undefined4 *)(param_1 + 8);
}


