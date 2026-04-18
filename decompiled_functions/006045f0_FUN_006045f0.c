// Function: FUN_006045f0
// Address: 006045f0


void __fastcall FUN_006045f0(char param_1)

{
  DAT_009c0115 = 0;
  if (DAT_009c926c != param_1) {
    DAT_009c926c = param_1;
    DAT_009c9c48 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1c,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x25) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x25;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x25) = 1;
  }
  *(char *)(DAT_009c017c + 0x6c4) = param_1;
  return;
}


