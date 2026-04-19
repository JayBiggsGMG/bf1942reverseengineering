// Function: FUN_00603b40
// Address: 00603b40


void __fastcall FUN_00603b40(int param_1)

{
  DAT_009c00f5 = 0;
  if (DAT_009c8f04 != param_1) {
    DAT_009c8f04 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xab,param_1);
  }
  if (*(char *)(DAT_009c017c + 5) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 5;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 5) = 1;
    *(int *)(DAT_009c017c + 0x35c) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x35c) = param_1;
  return;
}


