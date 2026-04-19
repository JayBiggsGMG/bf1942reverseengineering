// Function: FUN_004bbf80
// Address: 004bbf80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004bbf80(int param_1,float param_2)

{
  if ((*(char *)(param_1 + 0x12a) != '\0') || (*(char *)(param_1 + 0x110) != '\x01')) {
    if ((!NAN(param_2) && !NAN(_DAT_008d5bc4)) &&
        param_2 < _DAT_008d5bc4 != (param_2 == _DAT_008d5bc4)) {
      param_2 = 0.0;
    }
    FUN_004bbad0(param_2);
    *(float *)(param_1 + 0x38) = param_2;
    if (*(float *)(param_1 + 0x3c) < param_2) {
      *(float *)(param_1 + 0x3c) = param_2;
    }
  }
  return;
}


