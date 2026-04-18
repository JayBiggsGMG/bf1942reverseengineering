// Function: FUN_00460850
// Address: 00460850


void __fastcall FUN_00460850(int param_1)

{
  DAT_009c0113 = 0;
  if (DAT_009c94cc != param_1) {
    DAT_009c94cc = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xa8,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x23) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x23;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x23) = 1;
    *(int *)(DAT_009c017c + 0x924) = param_1;
    return;
  }
  *(int *)(DAT_009c017c + 0x924) = param_1;
  return;
}


