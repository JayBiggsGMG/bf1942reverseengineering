// Function: FUN_006040a0
// Address: 006040a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006040a0(float param_1)

{
  DAT_009c011a = 0;
  if (_DAT_009c9284 != param_1) {
    _DAT_009c9284 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x26,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x2a) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x2a;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x2a) = 1;
    *(float *)(DAT_009c017c + 0x6dc) = param_1;
    return;
  }
  *(float *)(DAT_009c017c + 0x6dc) = param_1;
  return;
}


