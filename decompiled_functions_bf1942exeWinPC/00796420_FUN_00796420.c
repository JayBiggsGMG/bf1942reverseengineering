// Function: FUN_00796420
// Address: 00796420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00796420(int param_1,double *param_2,double *param_3,double *param_4)

{
  double dVar1;
  undefined4 uVar2;
  
  dVar1 = *param_2;
  if (*param_2 < _DAT_008d2a78) {
    dVar1 = -dVar1;
  }
  *(double *)(param_1 + 0xac) = dVar1;
  dVar1 = *param_3;
  if (*param_3 < _DAT_008d2a78) {
    dVar1 = -dVar1;
  }
  *(double *)(param_1 + 0xb4) = dVar1;
  if (*param_4 < _DAT_008d2a78) {
    *(double *)(param_1 + 0xbc) = -*param_4;
    return;
  }
  uVar2 = *(undefined4 *)((int)param_4 + 4);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)param_4;
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  return;
}


