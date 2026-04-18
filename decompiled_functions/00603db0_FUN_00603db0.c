// Function: FUN_00603db0
// Address: 00603db0


void __fastcall FUN_00603db0(int param_1)

{
  DAT_009c0102 = 0;
  if (DAT_009c8f28 != param_1) {
    DAT_009c8f28 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x39,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x12) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x12;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x12) = 1;
    *(int *)(DAT_009c017c + 0x380) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x380) = param_1;
  return;
}


