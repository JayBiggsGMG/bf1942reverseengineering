// Function: FUN_004a8150
// Address: 004a8150


void __fastcall FUN_004a8150(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x1d8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(undefined4 *)(param_1 + 0x1d8) = 0;
  }
  return;
}


