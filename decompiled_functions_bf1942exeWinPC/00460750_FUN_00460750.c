// Function: FUN_00460750
// Address: 00460750


void __fastcall FUN_00460750(int param_1)

{
  DAT_009c0106 = 0;
  if (DAT_009c94c8 != param_1) {
    DAT_009c94c8 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x16,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x16) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x16;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x16) = 1;
    *(int *)(DAT_009c017c + 0x920) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x920) = param_1;
  return;
}


