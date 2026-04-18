// Function: FUN_00603ea0
// Address: 00603ea0


void __fastcall FUN_00603ea0(char param_1)

{
  DAT_009c0110 = 0;
  if (DAT_009c8f2f != param_1) {
    DAT_009c8f2f = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x8e,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x20) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x20;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x20) = 1;
  }
  *(char *)(DAT_009c017c + 0x387) = param_1;
  return;
}


