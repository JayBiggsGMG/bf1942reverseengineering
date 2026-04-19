// Function: FUN_007bc2c0
// Address: 007bc2c0


void __fastcall FUN_007bc2c0(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 != DAT_0095ab74) {
      FUN_0045bb60(param_1);
      return;
    }
    if (DAT_0095ab88 != (int *)0x0) {
      *DAT_0095ab8c = param_1 + -4;
      DAT_0095ab8c = (int *)*DAT_0095ab8c;
      *DAT_0095ab8c = 0;
      return;
    }
    DAT_0095ab88 = (int *)(param_1 + -4);
    DAT_0095ab8c = DAT_0095ab88;
    *DAT_0095ab88 = 0;
  }
  return;
}


