// Function: FUN_00604020
// Address: 00604020


void __fastcall FUN_00604020(int param_1)

{
  DAT_009c0117 = 0;
  if (DAT_009c9270 != param_1) {
    DAT_009c9270 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8c,0);
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x23,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x27) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x27;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x27) = 1;
  }
  *(int *)(DAT_009c017c + 0x6c8) = param_1;
  return;
}


