// Function: FUN_007422b0
// Address: 007422b0


void __fastcall FUN_007422b0(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 != DAT_0095a1ec) {
      FUN_0045bb60(param_1);
      return;
    }
    if (DAT_0095a200 != (int *)0x0) {
      *DAT_0095a204 = param_1 + -4;
      DAT_0095a204 = (int *)*DAT_0095a204;
      *DAT_0095a204 = 0;
      return;
    }
    DAT_0095a200 = (int *)(param_1 + -4);
    DAT_0095a204 = DAT_0095a200;
    *DAT_0095a200 = 0;
  }
  return;
}


