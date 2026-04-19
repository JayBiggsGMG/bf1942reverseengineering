// Function: FUN_00742310
// Address: 00742310


void __fastcall FUN_00742310(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 != DAT_0095a208) {
      FUN_0045bb60(param_1);
      return;
    }
    if (DAT_0095a21c != (int *)0x0) {
      *DAT_0095a220 = param_1 + -4;
      DAT_0095a220 = (int *)*DAT_0095a220;
      *DAT_0095a220 = 0;
      return;
    }
    DAT_0095a21c = (int *)(param_1 + -4);
    DAT_0095a220 = DAT_0095a21c;
    *DAT_0095a21c = 0;
  }
  return;
}


