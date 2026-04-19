// Function: FUN_007de100
// Address: 007de100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007de100(int param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  undefined4 uVar2;
  
  uVar2 = _DAT_008c41ac;
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (*(int *)(param_1 + 0xc) == 0) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 0xc) = uVar2;
      return;
    }
    fVar1 = *(float *)(param_2 + 0xc) - _DAT_008d8f34;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
    *(float *)(param_2 + 0xc) = (fVar1 / param_4) * param_3;
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_2 + 8) = _DAT_008c41ac;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    return;
  }
  *(float *)(param_2 + 8) = ((*(float *)(param_2 + 8) - _DAT_008d8f34) / param_4) * param_3;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  return;
}


