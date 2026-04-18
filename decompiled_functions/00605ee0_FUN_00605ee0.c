// Function: FUN_00605ee0
// Address: 00605ee0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00605ee0(float param_1)

{
  DAT_009c0119 = 0;
  if (_DAT_009c9280 != param_1) {
    DAT_009c9c50 = param_1;
    _DAT_009c9280 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x25,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x29) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x29;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x29) = 1;
    *(float *)(DAT_009c017c + 0x6d8) = param_1;
    return;
  }
  *(float *)(DAT_009c017c + 0x6d8) = param_1;
  return;
}


