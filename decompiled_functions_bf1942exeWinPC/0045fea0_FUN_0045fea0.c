// Function: FUN_0045fea0
// Address: 0045fea0


void __fastcall FUN_0045fea0(char param_1)

{
  DAT_009c00f7 = 0;
  if (DAT_009c8ef8 != param_1) {
    DAT_009c8ef8 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1b,param_1);
  }
  if (*(char *)(DAT_009c017c + 7) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 7;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 7) = 1;
  }
  *(char *)(DAT_009c017c + 0x350) = param_1;
  return;
}


