// Function: FUN_00603cb0
// Address: 00603cb0


void __fastcall FUN_00603cb0(int param_1)

{
  DAT_009c0100 = 0;
  if (DAT_009c8f20 != param_1) {
    DAT_009c8f20 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x37,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x10) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x10;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x10) = 1;
    *(int *)(DAT_009c017c + 0x378) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x378) = param_1;
  return;
}


