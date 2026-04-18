// Function: FUN_006041e0
// Address: 006041e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006041e0(float param_1)

{
  DAT_009c011f = 0;
  if (_DAT_009c9294 != param_1) {
    _DAT_009c9294 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9b,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x2f) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x2f;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x2f) = 1;
    *(float *)(DAT_009c017c + 0x6ec) = param_1;
    return;
  }
  *(float *)(DAT_009c017c + 0x6ec) = param_1;
  return;
}


