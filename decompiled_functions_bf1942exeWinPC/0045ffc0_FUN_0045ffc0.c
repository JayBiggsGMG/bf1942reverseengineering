// Function: FUN_0045ffc0
// Address: 0045ffc0


void __fastcall FUN_0045ffc0(int param_1)

{
  DAT_009c00fb = 0;
  if (DAT_009c8f18 != param_1) {
    DAT_009c8f18 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,7,param_1);
  }
  if (*(char *)(DAT_009c017c + 0xb) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0xb;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0xb) = 1;
    *(int *)(DAT_009c017c + 0x370) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x370) = param_1;
  return;
}


