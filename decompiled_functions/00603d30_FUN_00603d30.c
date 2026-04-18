// Function: FUN_00603d30
// Address: 00603d30


void __fastcall FUN_00603d30(int param_1)

{
  DAT_009c0101 = 0;
  if (DAT_009c8f24 != param_1) {
    DAT_009c8f24 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x38,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x11) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x11;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x11) = 1;
    *(int *)(DAT_009c017c + 0x37c) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x37c) = param_1;
  return;
}


