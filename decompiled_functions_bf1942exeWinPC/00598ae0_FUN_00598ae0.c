// Function: FUN_00598ae0
// Address: 00598ae0


void __fastcall FUN_00598ae0(int param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar2 = (int *)(param_1 + 8);
    do {
      if (*piVar2 != 0) {
        uVar1 = FUN_00596da0();
        FUN_0071d480(piVar2 + -1,uVar1);
        FUN_0045bb60(*piVar2);
      }
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      param_1 = param_1 + 0x14;
      piVar2 = piVar2 + 5;
    } while (param_1 != param_2);
  }
  return;
}


