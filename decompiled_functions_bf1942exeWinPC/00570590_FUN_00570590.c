// Function: FUN_00570590
// Address: 00570590


void __fastcall FUN_00570590(char param_1)

{
  DAT_009c00fc = 0;
  if (DAT_009c8f10 != param_1) {
    DAT_009c8f10 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xe,param_1);
  }
  if (*(char *)(DAT_009c017c + 0xc) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0xc;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0xc) = 1;
  }
  *(char *)(DAT_009c017c + 0x368) = param_1;
  return;
}


