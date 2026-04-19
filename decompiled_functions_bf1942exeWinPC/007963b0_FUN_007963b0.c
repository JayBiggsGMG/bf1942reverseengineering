// Function: FUN_007963b0
// Address: 007963b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007963b0(int param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  undefined4 uVar2;
  
  dVar1 = *param_2;
  if (*param_2 < _DAT_008d2a78) {
    dVar1 = -dVar1;
  }
  *(double *)(param_1 + 0x94) = dVar1;
  dVar1 = *param_3;
  if (*param_3 < _DAT_008d2a78) {
    dVar1 = -dVar1;
  }
  *(double *)(param_1 + 0x9c) = dVar1;
  if (*param_4 < _DAT_008d2a78) {
    *(double *)(param_1 + 0xa4) = -*param_4;
    return;
  }
  uVar2 = *(undefined4 *)((int)param_4 + 4);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)param_4;
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  return;
}


