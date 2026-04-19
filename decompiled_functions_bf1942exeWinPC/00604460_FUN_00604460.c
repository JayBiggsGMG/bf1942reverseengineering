// Function: FUN_00604460
// Address: 00604460


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00604460(float param_1)

{
  DAT_009c0123 = 0;
  if (_DAT_009c92a4 != param_1) {
    _DAT_009c92a4 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xa0,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x33) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x33;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x33) = 1;
    *(float *)(DAT_009c017c + 0x6fc) = param_1;
    return;
  }
  *(float *)(DAT_009c017c + 0x6fc) = param_1;
  return;
}


