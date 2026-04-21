// Function: FUN_00604280
// Address: 00604280


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00604280(float param_1)

{
  DAT_009c0120 = 0;
  if (_DAT_009c9298 != param_1) {
    _DAT_009c9298 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xa6,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x30) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x30;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x30) = 1;
    *(float *)(DAT_009c017c + 0x6f0) = param_1;
    return;
  }
  *(float *)(DAT_009c017c + 0x6f0) = param_1;
  return;
}


