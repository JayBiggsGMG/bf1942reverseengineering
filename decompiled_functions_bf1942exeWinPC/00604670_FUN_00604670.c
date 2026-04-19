// Function: FUN_00604670
// Address: 00604670


void __fastcall FUN_00604670(int param_1,undefined4 param_2)

{
  (&DAT_009c0135)[param_1] = 0;
  FUN_006039c0();
  if (*(char *)(DAT_009c017c + 0x45 + param_1) == '\0') {
    *(int *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = param_1 + 0x45;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + param_1 + 0x45) = 1;
    *(undefined4 *)(DAT_009c017c + 0x704 + param_1 * 4) = param_2;
    return;
  }
  *(undefined4 *)(DAT_009c017c + 0x704 + param_1 * 4) = param_2;
  return;
}


