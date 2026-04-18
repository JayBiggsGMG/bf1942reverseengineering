// Function: FUN_006043c0
// Address: 006043c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006043c0(float param_1)

{
  DAT_009c0122 = 0;
  if (_DAT_009c92a0 != param_1) {
    _DAT_009c92a0 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9f,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x32) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x32;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x32) = 1;
    *(float *)(DAT_009c017c + 0x6f8) = param_1;
    return;
  }
  *(float *)(DAT_009c017c + 0x6f8) = param_1;
  return;
}


