// Function: FUN_00609fe0
// Address: 00609fe0


void __fastcall FUN_00609fe0(int param_1)

{
  int *piVar1;
  
  if (DAT_009c9610 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)*DAT_009c9610;
  }
  if (piVar1 != DAT_009c9610) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == DAT_009c9610) {
        return;
      }
    }
    if (piVar1 != DAT_009c9610) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      DAT_009c9614 = DAT_009c9614 + -1;
    }
  }
  return;
}


