// Function: FUN_007423c0
// Address: 007423c0


void __fastcall FUN_007423c0(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 != DAT_00959f48) {
      FUN_0045bb60(param_1);
      return;
    }
    if (DAT_00959f5c != (int *)0x0) {
      *DAT_00959f60 = param_1 + -4;
      DAT_00959f60 = (int *)*DAT_00959f60;
      *DAT_00959f60 = 0;
      return;
    }
    DAT_00959f5c = (int *)(param_1 + -4);
    DAT_00959f60 = DAT_00959f5c;
    *DAT_00959f5c = 0;
  }
  return;
}


