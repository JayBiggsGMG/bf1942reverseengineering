// Function: FUN_007f5520
// Address: 007f5520


void __fastcall FUN_007f5520(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_00946b90;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_007f54c0(1);
    }
    FUN_0045bb60(piVar1);
  }
  FUN_007f8e20();
  return;
}


