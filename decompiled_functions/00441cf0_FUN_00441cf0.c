// Function: FUN_00441cf0
// Address: 00441cf0


undefined4 __fastcall FUN_00441cf0(undefined1 param_1)

{
  if (0xff < DAT_009abee8) {
    DAT_009abee8 = 0;
  }
  (&DAT_009abde0)[DAT_009abee8] = param_1;
  DAT_009abee8 = DAT_009abee8 + 1;
  DAT_009abee0 = DAT_009abee0 + 1;
  if (0xff < DAT_009abee0) {
    DAT_009abee0 = 0;
  }
  return 0;
}


