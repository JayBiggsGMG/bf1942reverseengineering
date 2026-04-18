// Function: FUN_00460040
// Address: 00460040


void __fastcall FUN_00460040(char param_1)

{
  DAT_009c0108 = 0;
  if (DAT_009c8f2c != param_1) {
    DAT_009c8f2c = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x89,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x18) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x18;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x18) = 1;
  }
  *(char *)(DAT_009c017c + 900) = param_1;
  return;
}


