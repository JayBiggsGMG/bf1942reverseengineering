// Function: FUN_00603bc0
// Address: 00603bc0


void __fastcall FUN_00603bc0(int param_1)

{
  DAT_009c00fd = 0;
  if (DAT_009c8f14 != param_1) {
    DAT_009c8f14 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x2f,param_1);
  }
  if (*(char *)(DAT_009c017c + 0xd) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0xd;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0xd) = 1;
    *(int *)(DAT_009c017c + 0x36c) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x36c) = param_1;
  return;
}


