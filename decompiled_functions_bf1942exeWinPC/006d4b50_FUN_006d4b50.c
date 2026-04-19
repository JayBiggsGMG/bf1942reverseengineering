// Function: FUN_006d4b50
// Address: 006d4b50


void __thiscall FUN_006d4b50(int param_1,undefined4 param_2)

{
  FUN_006a9740();
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x11) = 0;
    FUN_006a9750(0);
    *(undefined4 *)(DAT_00971eac + 0x170) = param_2;
    FUN_006a5450();
    return;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3fc00000;
  FUN_006a9750(0);
  *(undefined4 *)(DAT_00971eac + 0x170) = param_2;
  FUN_006a5450();
  return;
}


