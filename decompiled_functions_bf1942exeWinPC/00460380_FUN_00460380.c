// Function: FUN_00460380
// Address: 00460380


void FUN_00460380(int param_1)

{
  DAT_009c011b = 0;
  if (DAT_009c9288 != param_1) {
    DAT_009c9288 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x22,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x2b) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x2b;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x2b) = 1;
    *(int *)(DAT_009c017c + 0x6e0) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x6e0) = param_1;
  return;
}


