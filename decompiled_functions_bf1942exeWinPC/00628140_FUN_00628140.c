// Function: FUN_00628140
// Address: 00628140


void __fastcall FUN_00628140(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x10);
    do {
      if (*piVar1 != 0) {
        FUN_0045bb60(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      param_1 = param_1 + 0x1c;
      piVar1 = piVar1 + 7;
    } while (param_1 != param_2);
  }
  return;
}


