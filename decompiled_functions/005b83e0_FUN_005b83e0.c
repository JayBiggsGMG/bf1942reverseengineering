// Function: FUN_005b83e0
// Address: 005b83e0


void __fastcall FUN_005b83e0(int param_1)

{
  DAT_009c00f9 = 0;
  if (DAT_009c8ef4 != param_1) {
    DAT_009c8ef4 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x18,param_1);
  }
  if (*(char *)(DAT_009c017c + 9) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 9;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 9) = 1;
    *(int *)(DAT_009c017c + 0x34c) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x34c) = param_1;
  return;
}


