// Function: FUN_00603c40
// Address: 00603c40


void __fastcall FUN_00603c40(char param_1)

{
  DAT_009c00ff = 0;
  if (DAT_009c8f1c != param_1) {
    DAT_009c8f1c = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x34,param_1);
  }
  if (*(char *)(DAT_009c017c + 0xf) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0xf;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0xf) = 1;
  }
  *(char *)(DAT_009c017c + 0x374) = param_1;
  return;
}


