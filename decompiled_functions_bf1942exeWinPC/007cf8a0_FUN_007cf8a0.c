// Function: FUN_007cf8a0
// Address: 007cf8a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_007cf8a0(int param_1)

{
  undefined4 uVar1;
  
  if (_DAT_008c41ac <= (float)(*(int *)(param_1 + 8) - *(int *)(param_1 + 0x10))) {
    uVar1 = FUN_00804af0();
    *(undefined4 *)(param_1 + 8) = uVar1;
    return 1;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return 1;
}


