// Function: FUN_004607d0
// Address: 004607d0


void __fastcall FUN_004607d0(int param_1)

{
  DAT_009c0107 = 0;
  if (DAT_009c94c4 != param_1) {
    DAT_009c94c4 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,8,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x17) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x17;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x17) = 1;
    *(int *)(DAT_009c017c + 0x91c) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x91c) = param_1;
  return;
}


