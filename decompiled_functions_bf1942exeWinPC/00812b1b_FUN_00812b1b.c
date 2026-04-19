// Function: FUN_00812b1b
// Address: 00812b1b


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00812b1b(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_008c3f50;
  if ((*(int *)(param_1 + 4) != 0x32545844) && (*(int *)(param_1 + 4) != 0x33545844)) {
    uVar1 = _DAT_008d1a70;
  }
  *(undefined4 *)(param_1 + 0x106c) = uVar1;
  *(float *)(param_1 + 0x1070) = 1.0 / *(float *)(param_1 + 0x106c);
  *(float *)(param_1 + 0x1c) =
       (float)(int)ROUND(*(float *)(param_1 + 0x1c) * _DAT_00948b88 + _DAT_008c4220) * _DAT_00948b9c
  ;
  *(float *)(param_1 + 0x20) =
       (float)(int)ROUND(*(float *)(param_1 + 0x20) * _DAT_00948b84 + _DAT_008c4220) * _DAT_00948b98
  ;
  *(float *)(param_1 + 0x24) =
       (float)(int)ROUND(*(float *)(param_1 + 0x24) * _DAT_00948b88 + _DAT_008c4220) * _DAT_00948b9c
  ;
  *(float *)(param_1 + 0x28) =
       (float)(int)ROUND(*(float *)(param_1 + 0x106c) * *(float *)(param_1 + 0x28) + _DAT_008c4220)
       * *(float *)(param_1 + 0x1070);
  return;
}


