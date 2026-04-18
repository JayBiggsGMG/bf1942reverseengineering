// Function: FUN_0045fe30
// Address: 0045fe30


void __fastcall FUN_0045fe30(char param_1)

{
  DAT_009c00f8 = 0;
  if (DAT_009c8eec != param_1) {
    DAT_009c8eec = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xf,param_1);
  }
  if (*(char *)(DAT_009c017c + 8) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 8;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 8) = 1;
  }
  *(char *)(DAT_009c017c + 0x344) = param_1;
  return;
}


