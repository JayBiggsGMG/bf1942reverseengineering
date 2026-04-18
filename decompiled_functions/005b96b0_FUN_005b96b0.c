// Function: FUN_005b96b0
// Address: 005b96b0


void __fastcall FUN_005b96b0(int *param_1,int *param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 0x10;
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
      if ((int *)piVar1[-0xf] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[-0xf] + 4))();
      }
      if ((int *)*param_1 != (int *)0x0) {
        (**(code **)(*(int *)*param_1 + 4))();
      }
      param_1 = param_1 + 0x13;
      piVar1 = piVar1 + 0x13;
    } while (param_1 != param_2);
  }
  return;
}


