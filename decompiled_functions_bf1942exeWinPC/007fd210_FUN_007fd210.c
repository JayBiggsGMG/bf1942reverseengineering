// Function: FUN_007fd210
// Address: 007fd210


void __fastcall FUN_007fd210(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    if (piVar1 != DAT_00a8fdd8) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      DAT_00a8fddc = DAT_00a8fddc + -1;
    }
    FUN_0045bb60(param_1);
  }
  return;
}


