// Function: FUN_00604140
// Address: 00604140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00604140(float param_1)

{
  DAT_009c011e = 0;
  if (_DAT_009c9290 != param_1) {
    _DAT_009c9290 = param_1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x9a,param_1);
  }
  if (*(char *)(DAT_009c017c + 0x2e) == '\0') {
    *(undefined4 *)(DAT_009c017c + 0x80 + *(int *)(DAT_009c017c + 0x280) * 4) = 0x2e;
    *(int *)(DAT_009c017c + 0x280) = *(int *)(DAT_009c017c + 0x280) + 1;
    *(undefined1 *)(DAT_009c017c + 0x2e) = 1;
    *(float *)(DAT_009c017c + 0x6e8) = param_1;
    return;
  }
  *(float *)(DAT_009c017c + 0x6e8) = param_1;
  return;
}


