// Function: FUN_0065a7a0
// Address: 0065a7a0


void __fastcall FUN_0065a7a0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x40);
    do {
      if (*piVar1 != 0) {
        FUN_0045bb60(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (piVar1[-4] != 0) {
        FUN_0045bb60(piVar1[-4]);
      }
      piVar1[-4] = 0;
      piVar1[-3] = 0;
      piVar1[-2] = 0;
      if (piVar1[-8] != 0) {
        FUN_0045bb60(piVar1[-8]);
      }
      piVar1[-8] = 0;
      piVar1[-7] = 0;
      piVar1[-6] = 0;
      param_1 = param_1 + 0x4c;
      piVar1 = piVar1 + 0x13;
    } while (param_1 != param_2);
  }
  return;
}


