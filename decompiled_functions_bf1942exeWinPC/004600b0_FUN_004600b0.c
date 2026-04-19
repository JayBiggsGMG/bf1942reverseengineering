// Function: FUN_004600b0
// Address: 004600b0


void __fastcall FUN_004600b0(char param_1)

{
  DAT_009c0109 = 0;
  if (DAT_009c8f2d != param_1) {
    DAT_009c8f2d = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1d,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x19) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x19;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x19) = 1;
  }
  *(char *)(DAT_009c017c + 0x385) = param_1;
  return;
}


