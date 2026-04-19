// Function: FUN_007e5ce0
// Address: 007e5ce0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_007e5ce0(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
            undefined1 param_7)

{
  if (param_2 != *(int *)(param_1 + 0xc)) {
    *(int *)(param_1 + 0xc) = param_2;
    if (param_5 == _DAT_008c41ac) {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    else {
      *(float *)(param_1 + 0x28) = _DAT_008c53c8 / ABS(param_5);
    }
    if (param_3 == _DAT_008c41ac) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    else {
      *(float *)(param_1 + 0x2c) = _DAT_008c53c8 / ABS(param_3);
    }
    if (param_6 == _DAT_008c41ac) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      *(float *)(param_1 + 0x34) = _DAT_008c53c8 / ABS(param_6);
    }
    if (param_4 != _DAT_008c41ac) {
      *(undefined1 *)(param_1 + 0x3c) = param_7;
      *(float *)(param_1 + 0x38) = _DAT_008c53c8 / ABS(param_4);
      return 1;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x3c) = param_7;
  }
  return 1;
}


