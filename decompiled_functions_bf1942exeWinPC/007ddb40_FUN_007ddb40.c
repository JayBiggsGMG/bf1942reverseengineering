// Function: FUN_007ddb40
// Address: 007ddb40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007ddb40(int param_1,int param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_008c41ac;
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 0xc) = uVar1;
      return;
    }
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
    *(float *)(param_2 + 0xc) = (*(float *)(param_2 + 0xc) / param_4) * param_3;
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_2 + 8) = _DAT_008c41ac;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    return;
  }
  *(float *)(param_2 + 8) = ((*(float *)(param_2 + 8) - _DAT_008d8f34) / param_4) * param_3;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return;
}


